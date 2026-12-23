# BhumiNetram – Circuit Diagrams

<p align="center">
  <strong>Intelligent Eyes for Agricultural Protection</strong>
</p>

<p align="center">
  <em>रक्षति कृषिं सर्वदा</em>
</p>

---

## 1. Introduction

The `circuit_diagrams` directory contains the electrical and electronic circuit documentation for the **BhumiNetram – Intelligent Agricultural Protection System**.

BhumiNetram is a proposed smart agricultural monitoring and crop-protection system designed to detect potential intrusions in agricultural fields using sensors, electronic control units, wireless communication and automated alert mechanisms.

The circuit diagrams in this directory describe how different electronic components are electrically connected to each other and how the individual hardware modules interact.

The primary purpose of this directory is to maintain clear, organized and understandable circuit documentation throughout the development of the project.

These diagrams will serve as a reference during:

- Hardware prototyping.
- Component interfacing.
- Electronic circuit development.
- Power distribution planning.
- PCB design.
- Hardware debugging and troubleshooting.
- Future system upgrades.
- Final hardware integration.

---

## 2. Objectives

The main objectives of this directory are:

1. Maintain proper documentation of all electronic connections.
2. Explain the interfacing between the microcontroller and sensors.
3. Document motor, buzzer and LED connections.
4. Define suitable power distribution arrangements.
5. Document the proposed solar charging and battery management circuits.
6. Reduce wiring mistakes during hardware implementation.
7. Make the circuit design understandable to future contributors.
8. Maintain consistency between hardware documentation and software implementation.
9. Provide a reference for future PCB development.
10. Support systematic testing and debugging of the complete system.

---

## 3. Circuit Documentation Structure

The circuit documentation is divided into individual files so that every hardware subsystem can be understood independently.

```text
circuit_diagrams/
│
├── README.md
│
├── 01_Arduino_Uno_HC_SR04_Connection.md
│
├── 02_Servo_Motor_Connection.md
│
├── 03_Buzzer_LED_Alert_Circuit.md
│
├── 04_Power_Supply_Circuit.md
│
├── 05_Solar_Charging_Circuit.md
│
├── 06_Battery_BMS_Connection.md
│
├── 07_Complete_System_Circuit.md
│
└── images/
    └── .gitkeep
```

### Description of individual files

| File | Description |
|---|---|
| `01_Arduino_Uno_HC_SR04_Connection.md` | Documents the connection between Arduino Uno and the HC-SR04 ultrasonic distance sensor. |
| `02_Servo_Motor_Connection.md` | Explains servo motor interfacing and the connections required for rotational scanning. |
| `03_Buzzer_LED_Alert_Circuit.md` | Documents the local warning system using LEDs and a buzzer. |
| `04_Power_Supply_Circuit.md` | Explains the power distribution arrangement for the electronic components. |
| `05_Solar_Charging_Circuit.md` | Documents the proposed solar panel and charge controller integration. |
| `06_Battery_BMS_Connection.md` | Explains battery connections, protection circuitry and Battery Management System integration. |
| `07_Complete_System_Circuit.md` | Provides the integrated electrical connection plan for the complete prototype. |

---

## 4. Main Hardware Modules

The following hardware modules are expected to be represented in the circuit documentation.

### 4.1 Microcontroller Unit

The microcontroller acts as the central control unit of the initial prototype.

The Arduino Uno R3 is considered for the first-stage implementation.

Its responsibilities include:

- Reading sensor measurements.
- Processing distance information.
- Controlling the scanning motor.
- Evaluating detection conditions.
- Activating warning indicators.
- Coordinating the connected hardware modules.

### 4.2 Distance Detection Module

The initial prototype may use an HC-SR04 ultrasonic sensor.

It is used to estimate the distance between the sensor and a detected object.

Its circuit documentation will cover:

- VCC connection.
- GND connection.
- Trigger signal.
- Echo signal.
- Microcontroller interfacing.
- Signal and power considerations.

The HC-SR04 is intended for short-range prototype experiments. Its practical sensing range depends on the environment and measurement conditions.

### 4.3 Scanning Mechanism

A servo motor may be used to rotate the sensor through different angular positions.

This allows the prototype to demonstrate directional scanning.

The circuit documentation will explain:

- Power connections.
- Ground connections.
- Control signal.
- External power requirements.
- Electrical isolation and common-ground considerations.

A basic hobby servo generally has limited angular travel. A complete 360-degree scanning mechanism will require a suitable mechanical and electrical design.

### 4.4 Alert Module

The alert module provides a local warning when the detection algorithm identifies an object within a configured warning zone.

It may include:

- Buzzer.
- Red LED.
- Yellow LED.
- Green LED.
- Suitable current-limiting resistors.
- Transistor or driver circuitry where required.

The alert circuit will be designed to avoid overloading the microcontroller's output pins.

### 4.5 Power Supply Module

The power supply module distributes regulated electrical power to different hardware components.

It must consider:

- Input voltage.
- Operating current.
- Peak current.
- Voltage regulation.
- Ground distribution.
- Electrical noise.
- Protection against short circuits.

The motor and other relatively high-current loads should use an appropriately rated supply rather than relying on the microcontroller's onboard regulator.

### 4.6 Solar Power Module

The future field-oriented version of BhumiNetram is intended to explore solar-powered operation.

Its proposed electrical arrangement includes:

- Solar PV panel.
- Compatible solar charge controller.
- Rechargeable battery.
- Battery protection.
- Regulated DC output.
- Connected electronic loads.

The final circuit will depend on the selected battery chemistry, panel specifications, charging requirements and measured system power consumption.

### 4.7 Battery Management Module

The battery management section will document the electrical protection and monitoring arrangements for the selected rechargeable battery.

Depending on the battery chemistry and configuration, this may include:

- Overcharge protection.
- Over-discharge protection.
- Overcurrent protection.
- Short-circuit protection.
- Temperature monitoring.
- Cell balancing, where applicable.

The battery protection system must be compatible with the actual battery pack. Software-based monitoring alone cannot replace independent battery protection.

---

## 5. Circuit Diagram Design Standards

To maintain consistency throughout the repository, circuit diagrams should follow common documentation conventions.

### 5.1 Component Identification

Every circuit diagram should clearly identify the components used.

Examples:

| Component | Reference designation |
|---|---|
| Arduino Uno | U1 |
| HC-SR04 | US1 |
| Servo motor | M1 |
| Buzzer | BZ1 |
| Red LED | LED1 |
| Yellow LED | LED2 |
| Green LED | LED3 |
| Resistor | R1, R2, R3 |
| Battery | BAT1 |
| Solar panel | SP1 |
| Charge controller | SCC1 |

Reference designators may change when the final schematic is created.

### 5.2 Wiring Labels

Connections should be labelled clearly.

Common labels include:

- VCC
- GND
- 5V
- 3.3V
- TRIG
- ECHO
- PWM
- SIGNAL
- BAT+
- BAT-
- SOLAR+
- SOLAR-

Voltage levels should always be specified where multiple power rails are present.

### 5.3 Diagram Readability

Every circuit diagram should:

- Use clearly visible component symbols.
- Show pin numbers wherever applicable.
- Identify power and ground connections.
- Avoid unnecessary crossing wires.
- Include component values where relevant.
- Identify external power supplies.
- Include appropriate protection components.
- Mention any important electrical assumptions.

### 5.4 File Formats

Circuit diagrams may be maintained in the following formats:

| Format | Purpose |
|---|---|
| PNG | Easy viewing in GitHub documentation. |
| SVG | Scalable circuit illustrations. |
| PDF | Printable circuit documentation. |
| KiCad schematic | Editable electronic circuit design. |

The editable schematic source should be retained whenever possible.

---

## 6. Image Directory

The `images/` directory stores visual circuit diagrams and supporting illustrations.

Suggested organization:

```text
images/
│
├── arduino_hcsr04_connection.png
├── servo_motor_connection.png
├── buzzer_led_alert_circuit.png
├── power_supply_circuit.png
├── solar_charging_circuit.png
├── battery_bms_connection.png
└── complete_system_circuit.png
```

These are suggested filenames. Actual image files should be added only after the corresponding diagrams have been created and verified.

The `.gitkeep` file simply keeps the otherwise empty directory in Git.

---

## 7. Electrical Safety Guidelines

Electrical safety is important during every stage of hardware development.

The following guidelines should be followed while constructing and testing the circuits.

1. Verify the operating voltage of every component before connecting it.
2. Check the polarity of batteries, capacitors and DC power supplies.
3. Never connect a motor directly to a microcontroller GPIO pin.
4. Use a suitable motor driver or switching circuit where required.
5. Provide an adequately rated external supply for servo motors when necessary.
6. Maintain a common ground between interconnected low-voltage modules when required by the circuit design.
7. Never exceed the current rating of microcontroller pins.
8. Use suitable resistors with LEDs.
9. Avoid short circuits and loose electrical connections.
10. Verify battery and charge-controller compatibility.
11. Use appropriate fuses and battery protection.
12. Disconnect power before modifying circuit connections.
13. Protect outdoor electronics against moisture, dust and accidental contact.
14. Do not experiment with damaged or swollen rechargeable batteries.

All circuit connections should be checked before applying power.

---

## 8. Hardware Development Approach

The circuit development of BhumiNetram will be carried out in stages.

### Stage 1: Basic Electronics Prototype

The first stage focuses on building a simple working demonstration.

Expected modules:

- Arduino Uno R3.
- HC-SR04 ultrasonic sensor.
- Servo motor.
- Buzzer.
- LEDs.
- Basic regulated power supply.

The objective is to test distance measurement, sensor movement and local warning generation.

### Stage 2: Improved Hardware Prototype

After validating the basic electronics, the design can be improved with:

- More suitable scanning mechanisms.
- Improved distance sensors.
- Better power regulation.
- Wireless communication.
- More reliable mechanical mounting.

### Stage 3: Solar-Powered Prototype

The next stage will investigate:

- Solar panel integration.
- Rechargeable battery storage.
- Battery protection.
- Charging control.
- Power consumption optimization.

### Stage 4: Complete System Integration

The final development stage will integrate the individual hardware modules into a unified prototype.

The complete circuit will be revised according to actual component selection and experimental results.

---

## 9. Testing and Verification

Every circuit should be tested independently before integrating it into the complete system.

Recommended verification activities include:

| Module | Verification |
|---|---|
| Microcontroller | Upload and execute a basic test program. |
| Ultrasonic sensor | Compare measured distances with known reference distances. |
| Servo motor | Check movement and operating current. |
| LED circuit | Verify polarity and resistor values. |
| Buzzer circuit | Check activation and driver operation. |
| Power supply | Measure voltage under different loads. |
| Solar module | Verify charging behaviour under suitable conditions. |
| Battery protection | Verify operation according to the manufacturer's specifications. |
| Complete circuit | Check subsystem interaction and overall stability. |

Testing results should be recorded wherever possible.

Any modification to the circuit should also be reflected in its corresponding documentation.

---

## 10. Future Improvements

The circuit documentation may be expanded as BhumiNetram develops.

Potential future improvements include:

- Custom PCB development.
- ESP32-based control architecture.
- LoRa communication interfaces.
- Advanced distance-sensing circuits.
- Camera and AI-processing hardware.
- Improved battery monitoring.
- Low-power electronic design.
- Multi-node monitoring architecture.
- Outdoor electrical protection.
- Modular hardware expansion.

These features are development possibilities and should not be considered implemented until the corresponding hardware has been built and tested.

---

## 11. Documentation Status

**Current status:** Circuit documentation and hardware development in progress.

The files in this directory provide the planned documentation structure for the BhumiNetram hardware subsystem.

The actual circuit diagrams, pin configurations and electrical specifications will be updated as the prototype is developed and verified.

No circuit should be treated as a final production-ready design until its connections, component ratings and practical operation have been validated.

---

## 12. Conclusion

The `circuit_diagrams` directory is an important part of the BhumiNetram hardware repository.

It provides a structured location for documenting the electrical connections, power arrangements and interfacing of individual hardware modules.

By maintaining clear circuit documentation, the project can be developed systematically, tested more effectively and improved through future hardware iterations.

**BhumiNetram – Intelligent Eyes for Agricultural Protection**

*रक्षति कृषिं सर्वदा*

