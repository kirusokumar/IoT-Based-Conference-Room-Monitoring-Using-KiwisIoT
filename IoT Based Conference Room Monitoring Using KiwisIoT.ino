
#include <ESP8266WiFi.h>
#include <DHT.h>
#include <KiwisIoT.h>

// Wi-Fi Configuration
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_KIWISIOT_TOPIC_ID";

// KiwisIoT Initialization
KiwisIoT kiwisiot(ssid, pass, topic);

// Sensor Configuration
#define DHTPIN D4
#define DHTTYPE DHT11
#define PIR_PIN D5

DHT dht(DHTPIN, DHTTYPE);

// Occupancy Configuration
const unsigned long occupancyTimeout = 60000;
unsigned long lastMotionTime = 0;

bool occupied = false;

// Timing
unsigned long lastSendTime = 0;
const unsigned long sendInterval = 5000;

void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);

  dht.begin();

  Serial.println("Smart Conference Room Monitoring");

  kiwisiot.begin();
}

void loop() {

  // Maintain KiwisIoT connection
  kiwisiot.run();

  unsigned long currentTime = millis();

  // Read PIR Sensor
  int motion = digitalRead(PIR_PIN);

  if (motion == HIGH) {
    lastMotionTime = currentTime;
    occupied = true;
  }

  // Check Occupancy Timeout
  if (currentTime - lastMotionTime >= occupancyTimeout) {
    occupied = false;
  }

  // Send Data to KiwisIoT
  if (currentTime - lastSendTime >= sendInterval) {

    lastSendTime = currentTime;

    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    if (isnan(temperature) || isnan(humidity)) {
      Serial.println("DHT11 sensor reading failed");
      return;
    }

    String occupancyStatus =
      occupied ? "OCCUPIED" : "UNOCCUPIED";

    String roomStatus = "MONITORING ACTIVE";

    // Serial Monitor
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.print("Occupancy: ");
    Serial.println(occupancyStatus);

    // Send Data to KiwisIoT
    kiwisiot.send("0", temperature);
    kiwisiot.send("1", humidity);
    kiwisiot.send("2", occupancyStatus);
    kiwisiot.send("3", roomStatus);
  }
}
