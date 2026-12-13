# 🌊 Smart Flood Warning System

An Arduino Uno-based Smart Flood Warning System designed to monitor water levels and provide alerts when the water reaches a predefined danger level.

The system uses an HC-SR04 ultrasonic sensor to measure the distance between the sensor and the water surface. When the water rises beyond the configured danger threshold, an LED indicator and buzzer alert are activated.

## 📌 Project Overview

**Project Name:** Smart Flood Warning System  
**Platform:** Arduino Uno  
**Programming Language:** C++ (Arduino)  
**IDE:** Arduino IDE 2.x  

## ✨ Features

- Real-time water-level distance monitoring.
- Ultrasonic sensor-based detection.
- LED warning indication.
- Buzzer alert during dangerous water levels.
- Serial Monitor output.
- Configurable water-level danger threshold.
- Low-cost prototype for flood-warning demonstrations.

## 🛠️ Components Required

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| LED | 1 |
| 220Ω Resistor | 1 |
| Active Buzzer | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## 🔌 Circuit Connections

| Component | Arduino Uno Pin |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | D9 |
| HC-SR04 ECHO | D10 |
| LED Positive | D7 through 220Ω resistor |
| LED Negative | GND |
| Buzzer Positive | D8 |
| Buzzer Negative | GND |

## ⚙️ Working Principle

1. The HC-SR04 ultrasonic sensor continuously measures the distance to the water surface.
2. Arduino Uno receives the sensor readings.
3. The measured distance is calculated in centimetres.
4. If the distance is greater than 15 cm, the system indicates normal water level.
5. If the distance is less than or equal to 15 cm, the LED and buzzer are activated.
6. Distance readings and warning messages are displayed in the Serial Monitor.

## 🚨 Alert Configuration

| Water Distance | System Status | LED | Buzzer |
|---|---|---|---|
| 30 cm | Normal | OFF | OFF |
| 20 cm | Normal | OFF | OFF |
| 15 cm | Danger | ON | ON |
| 10 cm | Danger | ON | ON |

**Danger Threshold:** 15 cm

## 💻 Software Requirements

- Arduino IDE 2.x
- Arduino Uno board support
- USB connection to upload the program

## 🚀 How to Upload the Code

1. Install Arduino IDE.
2. Open `Smart_Flood_Warning_System.ino`.
3. Connect Arduino Uno to your computer.
4. Select Board: Arduino Uno.
5. Select the correct COM Port.
6. Click Verify and then Upload.
7. Open Serial Monitor and select 9600 baud.

## 📷 Project Images

### Circuit Wiring Diagram

![Smart Flood Warning System Wiring Diagram](wiring_diagram.jpg)
<img width="1050" height="800" alt="wiring_diagram" src="https://github.com/user-attachments/assets/ed02ce25-1b8f-452a-97f4-8a1e76265352" />


### Project Prototype

![Smart Flood Warning System Prototype](project_prototype.jpg)
<img width="638" height="650" alt="project_prototype" src="https://github.com/user-attachments/assets/72c1a8b5-688a-4167-a242-9eb1a5fbc8da" />

## 🎯 Project Objective

The main objective of this project is to develop a simple and affordable flood-warning prototype that detects rising water levels and provides an immediate visual and audible alert.

## ⚠️ Limitations and Safety

- The HC-SR04 sensor must remain above the water surface and must not be submerged.
- The prototype is intended for educational demonstration.
- It is not a certified flood-monitoring or life-safety system.
- A sensor failure or missing echo is not treated as a flood alarm in the current program.

## 👨‍💻 Project Information

**Project:** Smart Flood Warning System  
**Platform:** Arduino Uno  
**Category:** IoT / Embedded Systems / Arduino

---

⭐ If you find this project useful, feel free to explore and improve it.
