# IoT-Based Conference Room Monitoring Using KiwisIoT 🏢

## 🚀 About the Project

The **IoT-Based Conference Room Monitoring System** is an IoT project designed to monitor conference room environmental conditions and occupancy using an ESP8266 NodeMCU, DHT11 temperature and humidity sensor, and PIR motion sensor.

The DHT11 sensor measures the room temperature and humidity, while the PIR sensor detects movement inside the conference room.

The ESP8266 collects the sensor readings, processes the occupancy information, and sends the data to the KiwisIoT cloud platform through Wi-Fi.

Users can remotely monitor conference room temperature, humidity, occupancy status, and monitoring information through the KiwisIoT dashboard.

## ✨ Features

- Real-time room temperature monitoring.
- Room humidity monitoring.
- PIR-based motion detection.
- Conference room occupancy status.
- Automatic occupied and unoccupied status updates.
- Wireless data transmission through Wi-Fi.
- Cloud-based monitoring using KiwisIoT.
- Remote access to conference room information.

## 🛠️ Hardware Components

- ESP8266 NodeMCU
- DHT11 Temperature and Humidity Sensor
- PIR Motion Sensor
- Connecting Wires
- USB Cable
- Wi-Fi Router or Mobile Hotspot

## 🔌 Circuit Connections

| Component | ESP8266 NodeMCU |
|---|---|
| DHT11 DATA | D4 |
| DHT11 VCC | 3.3V |
| DHT11 GND | GND |
| PIR OUT | D5 |
| PIR VCC | Supported Supply |
| PIR GND | GND |

**Important:** Ensure the PIR sensor output is compatible with the ESP8266's 3.3V GPIO input. Check the supply requirements of your PIR module before connecting it. If using a bare DHT11 sensor, provide a suitable pull-up resistor on its data line.

## ☁️ KiwisIoT Dashboard Configuration

The KiwisIoT platform is used to receive and monitor conference room information remotely.

The project uses the following dashboard channels:

| Channel ID | Data | Type |
|---|---|---|
| 0 | Room Temperature (°C) | Numeric |
| 1 | Room Humidity (%) | Numeric |
| 2 | Occupancy Status | String |
| 3 | Room Monitoring Status | String |

The ESP8266 connects to KiwisIoT using the configured Wi-Fi credentials and Topic ID.

The KiwisIoT library is included in the GitHub repository.

## ⚙️ How It Works

1. The ESP8266 NodeMCU initializes the DHT11 sensor and PIR motion sensor.
2. The DHT11 measures room temperature and humidity.
3. The PIR sensor continuously detects movement inside the conference room.
4. When movement is detected, the system updates the occupancy status to **OCCUPIED**.
5. When no movement is detected for the configured timeout period, the status changes to **UNOCCUPIED**.
6. The ESP8266 processes the sensor readings and prepares the monitoring information.
7. The KiwisIoT library sends the collected information through Wi-Fi.
8. Users can remotely monitor conference room conditions through the KiwisIoT dashboard.

## 💻 Software Requirements

- Arduino IDE
- ESP8266 Board Package
- DHT Sensor Library
- Adafruit Unified Sensor Library
- KiwisIoT Library

## 📊 Monitoring Information

The dashboard provides the following information:

- Room temperature in degrees Celsius.
- Room humidity percentage.
- Conference room occupancy status.
- Overall monitoring status.

## 🚀 Applications

- Office conference room monitoring.
- Corporate meeting room monitoring.
- Educational institution meeting rooms.
- Training room monitoring.
- Smart office applications.
- Shared workspace monitoring.

## 🔮 Future Improvements

- Automatic lighting control.
- Smart fan and air-conditioning integration.
- Multiple conference room monitoring.
- Room booking system integration.
- Historical occupancy analysis.
- Energy utilization monitoring.
- Mobile application notifications.

## ⚠️ Disclaimer

This project is an educational IoT monitoring prototype. The PIR sensor detects movement rather than continuous human presence. A person sitting still may be reported as unoccupied after the configured timeout period.

The DHT11 provides basic environmental readings and is not a precision HVAC monitoring instrument.

This version focuses on monitoring and does not directly control lights, fans, or air-conditioning appliances.

## 📖 Project Tutorial

For the complete project explanation, hardware connections, Arduino code, and implementation procedure, visit the Hackster tutorial:

[**IoT-Based Conference Room Monitoring Using KiwisIoT**](https://www.hackster.io/kirusokumar/iot-based-conference-room-monitoring-using-kiwisiot-58a7b3)

## 🔗 Useful KiwisIoT Links

- **KiwisIoT Website:** https://kiwisiot.in
- **KiwisIoT Projects:** https://github.com/Kiwistron/KiwisIoT-Projects

---

⭐ If you find this project useful, feel free to explore, learn, and build your own IoT-based smart office applications!

**Developed using ESP8266 NodeMCU, DHT11, PIR Motion Sensor, and KiwisIoT.**