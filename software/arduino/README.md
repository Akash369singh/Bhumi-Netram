# BhumiNetram – Arduino Firmware

## 1. Introduction

The `arduino/` directory contains the firmware developed for the BhumiNetram agricultural monitoring and crop-protection system.

Arduino acts as the primary controller in the initial prototype. It coordinates the ultrasonic distance sensor, servo motor, LED indicators, and buzzer to perform basic object detection and warning operations.

## 2. Hardware Interface

The initial Arduino prototype is designed around the following components:

| Component | Purpose |
|---|---|
| Arduino Uno R3 | Main microcontroller |
| HC-SR04 | Ultrasonic distance measurement |
| SG90 Servo Motor | Sensor positioning and scanning |
| LEDs | Visual warning indication |
| Active Buzzer | Audible warning |
| External regulated supply | Servo motor power |

## 3. Planned Firmware Functionalities

The Arduino firmware will progressively implement:

- Ultrasonic sensor initialization and distance measurement.
- Servo motor positioning and scanning.
- Basic directional scanning.
- Distance-based detection.
- Safe, Caution, and Danger zone classification.
- LED-based visual indications.
- Buzzer-based audible alerts.
- Integration of individual hardware modules.

## 4. Initial Pin Configuration

| Hardware | Arduino Pin |
|---|---|
| HC-SR04 TRIG | D9 |
| HC-SR04 ECHO | D10 |
| SG90 Servo Signal | D6 |
| Green LED | D2 |
| Yellow LED | D3 |
| Red LED | D4 |
| Buzzer Driver | D5 |

The HC-SR04 is powered from the Arduino 5V and GND connections. The servo uses a suitable separate regulated supply with a common ground shared with the Arduino.

LEDs must use appropriate current-limiting resistors. A transistor driver should be used for a buzzer whose current exceeds the safe GPIO rating.

## 5. Firmware Development Stages

### Stage 1 – Sensor Testing

Develop a basic program to measure object distance using the HC-SR04 ultrasonic sensor.

### Stage 2 – Servo Motor Control

Develop servo positioning and controlled scanning operations.

### Stage 3 – Alert System

Integrate LEDs and buzzer to indicate different detection conditions.

### Stage 4 – Detection Logic

Implement distance filtering, repeated detection confirmation, and configurable danger-zone thresholds.

### Stage 5 – Integrated Prototype

Combine sensor measurement, servo scanning, detection logic, and alert generation into one Arduino firmware application.

## 6. Development Environment

- Arduino IDE
- C/C++
- Arduino Servo Library
- Arduino Uno R3
- USB programming connection

## 7. Testing and Validation

Each firmware module will be tested independently before integration.

Testing will include:

- Sensor reading accuracy under controlled conditions.
- Servo movement and positioning.
- LED and buzzer operation.
- Detection response consistency.
- Integrated prototype behaviour.
- Power stability during motor operation.

## 8. Current Development Status

The Arduino firmware is under development. Individual programs will be added as their corresponding hardware modules are implemented and tested.

The initial prototype provides short-range distance detection and limited-angle servo scanning. Full 360-degree scanning, animal classification, wireless notifications, and solar-powered autonomous operation require additional hardware and software development.

---

**Project:** BhumiNetram

**Module:** Arduino Firmware

**Controller:** Arduino Uno R3

**Programming Language:** C/C++

*रक्षति कृषिं सर्वदा*