# Hardware Components – BhumiNetram
## Component Selection, Technical Specifications and Hardware Design

---

## 1. Introduction

BhumiNetram is a proposed solar-powered agricultural monitoring system designed to detect potential animal intrusion, estimate the approximate direction and distance of detected objects, and generate local and remote alerts.

The hardware architecture combines multiple electronic and mechanical components to perform sensing, directional scanning, embedded processing, power management, wireless communication, and warning operations.

The selection of hardware components is one of the most important stages of the project because the overall performance, reliability, cost, energy consumption, and scalability of the system depend on appropriate component selection.

The hardware development process will follow a phased approach:

1. **Phase 1 – Basic Prototype:** Develop a low-cost tabletop model using readily available Arduino-compatible components.
2. **Phase 2 – Improved Prototype:** Upgrade sensing, positioning, communication, and power-management capabilities.
3. **Phase 3 – Field-Oriented Hardware:** Develop a weather-resistant, solar-powered monitoring pole suitable for supervised agricultural testing.
4. **Phase 4 – Advanced System:** Explore distributed monitoring, radar-based sensing, AI processing, and improved mechanical systems.

This document describes the proposed hardware components, their functions, selection criteria, alternatives, and integration requirements.

---

## 2. Hardware Architecture Overview

The hardware of BhumiNetram is divided into the following major subsystems:

| Subsystem | Primary Function |
|---|---|
| Microcontroller | Controls the complete monitoring unit. |
| Distance Sensor | Measures the distance of detected objects. |
| Motion Sensor | Provides supplementary movement detection where required. |
| Scanning Mechanism | Changes the direction of sensor observation. |
| Motor Driver | Controls the selected motor safely. |
| Communication Module | Transmits detection information. |
| Solar Power System | Generates electrical energy. |
| Rechargeable Battery | Stores energy for operation when sunlight is unavailable. |
| Power Management Circuit | Regulates and distributes electrical power. |
| Alert System | Produces local warnings. |
| Mechanical Structure | Supports the electronics and sensor assembly. |
| Enclosure | Protects electronics from outdoor conditions. |
| Optional Camera | Supports future visual monitoring and animal classification. |

### Hardware Development Philosophy

The first prototype should demonstrate the core working principle without introducing unnecessary complexity.

The initial objective is to prove that a sensor can scan multiple directions, measure distance, associate a measurement with an angular position, classify the measurement into a configured zone, and generate an alert.

Advanced hardware should be introduced only when the basic system has been tested successfully.

---

## 3. Microcontroller and Processing Unit

The microcontroller acts as the central processing and control unit of each BhumiNetram monitoring pole.

It coordinates sensor measurements, scanning movement, detection logic, alert generation, and communication.

### 3.1 Arduino Uno R3

<details>
</details>

**Recommended role:** Initial prototype controller.

Arduino Uno R3 is a suitable starting platform for demonstrating the fundamental working principle of BhumiNetram.

**Main responsibilities:**

- Read distance sensor measurements.
- Control the scanning servo.
- Track commanded scanning angles.
- Apply basic detection thresholds.
- Implement consecutive-detection filtering.
- Control buzzer and LED indicators.
- Send measurement information through the serial monitor.
- Interface with compatible communication modules.

**Important selection characteristics:**

- ATmega328P microcontroller.
- 5 V operating logic.
- 14 digital I/O pins.
- 6 analog input pins.
- PWM-capable outputs.
- USB-based programming.
- Suitable Arduino development ecosystem.

**Advantages:**

- Easy to program.
- Large development community.
- Suitable for basic embedded experiments.
- Compatible with many educational sensors and modules.
- Low development complexity.

**Limitations:**

- Limited RAM and program memory.
- Limited processing capability for advanced AI.
- Not designed to directly power high-current motors or sirens.
- Requires additional hardware for long-range wireless communication.
- Not a complete outdoor-ready controller by itself.

**Decision:** Use Arduino Uno R3 for Phase 1.

### 3.2 ESP32 Development Board

**Recommended role:** Possible upgraded controller.

ESP32 is a microcontroller platform with integrated wireless connectivity on many board variants.

**Possible responsibilities:**

- Sensor interfacing.
- Scanning control.
- Detection filtering.
- Wi-Fi communication.
- Bluetooth-based configuration.
- Data transmission to a gateway.
- Battery and system monitoring.

**Advantages:**

- More processing resources than an Arduino Uno.
- Integrated Wi-Fi and Bluetooth on common variants.
- Multiple peripheral interfaces.
- Suitable for connected embedded applications.

**Limitations:**

- Board variants have different pin assignments and electrical characteristics.
- Some GPIO pins are restricted or have boot-related functions.
- Wireless transmission can increase power consumption.
- Camera and AI requirements may require a different or additional processor.

**Decision:** Evaluate ESP32 when the project requires wireless connectivity and a more capable controller.

### 3.3 Advanced Processing Options

For future development, an embedded Linux computer or an AI-capable edge platform may be evaluated if camera-based animal classification becomes necessary.

The final selection should depend on:

- Processing requirements.
- Memory requirements.
- Camera compatibility.
- Power consumption.
- Operating temperature.
- Software ecosystem.
- Overall cost.

An advanced processor is not necessary for the first distance-detection prototype.

---

## 4. Distance Measurement Sensors

Distance sensing is one of the most important functions of BhumiNetram.

The sensor measures the distance between the monitoring unit and a detected object.

The measured distance can then be associated with the scanning angle to estimate the object's relative position.

### 4.1 HC-SR04 Ultrasonic Sensor

<AsyncImage query="HC-SR04 ultrasonic distance sensor blue module front view" aspectRatio="16:9" maxHeight={180}/>

**Recommended role:** Initial tabletop prototype.

The HC-SR04 is an ultrasonic distance sensor that estimates distance by transmitting an ultrasonic pulse and measuring the time taken for its echo to return.

**Working principle:**

1. The controller sends a trigger pulse.
2. The sensor transmits an ultrasonic burst.
3. The transmitted sound reflects from an object.
4. The receiver detects the returning echo.
5. The controller measures the echo duration.
6. Distance is calculated using the speed of sound.

The basic distance equation is:

\[
d = \frac{v \times t}{2}
\]

Where:

- \(d\) = distance to the reflecting object.
- \(v\) = speed of sound.
- \(t\) = measured round-trip time.

The division by two accounts for the sound travelling towards the object and returning to the sensor.

**Common nominal characteristics:**

| Parameter | Typical Value |
|---|---|
| Operating voltage | 5 V |
| Trigger interface | Digital |
| Echo interface | Digital |
| Nominal measurement range | Approximately 2 cm–4 m |
| Measurement principle | Ultrasonic time-of-flight |
| Interface | Trigger and Echo |

Actual performance depends on target size, surface angle, environmental conditions, and sensor quality.

**Advantages:**

- Low cost.
- Simple interface.
- Easy Arduino integration.
- Useful for distance-measurement demonstrations.
- Suitable for indoor prototype testing.

**Limitations:**

- Short operating range.
- Performance can be affected by wind and temperature.
- Soft or irregular surfaces may produce weak echoes.
- Narrow sensing coverage.
- Cannot identify animal species.
- Not suitable as the only sensor for large-field protection.

**Decision:** Use HC-SR04 for Phase 1 only.

### 4.2 LiDAR Distance Sensor

<AsyncImage query="compact TF Luna lidar distance sensor module" aspectRatio="16:9" maxHeight={180}/>

**Recommended role:** Possible improved distance-sensing subsystem.

LiDAR sensors estimate distance using emitted light and the properties of the reflected signal.

Depending on the model, a LiDAR sensor may provide more suitable distance measurements than a basic ultrasonic sensor.

**Possible advantages:**

- Compact design.
- Fast distance measurements on supported models.
- Digital interfaces such as UART or I²C on selected models.
- Useful for directional distance estimation.

**Selection criteria:**

- Verified outdoor range.
- Measurement accuracy.
- Field of view.
- Update frequency.
- Target reflectivity.
- Ambient-light performance.
- Interface compatibility.
- Operating temperature.
- Power consumption.

**Important:** Different LiDAR models have substantially different capabilities. A short-range model such as TF-Luna must not be assumed to provide tens of metres of reliable outdoor detection.

The exact datasheet of the selected model must be checked before finalizing the design.

### 4.3 mmWave Radar Sensor

<AsyncImage query="60GHz mmwave radar sensor development module PCB antenna" aspectRatio="16:9" maxHeight={180}/>

**Recommended role:** Advanced field-oriented sensing evaluation.

mmWave radar uses high-frequency electromagnetic waves to detect objects and, depending on the radar architecture, estimate range, movement, and other target characteristics.

**Potential advantages:**

- Can support movement detection.
- Does not depend on visible light.
- Can operate in darkness.
- Some modules provide range and motion information.
- May complement other sensing technologies.

**Important selection criteria:**

- Operating frequency.
- Detection range.
- Range resolution.
- Angular resolution.
- Field of view.
- Target detection capability.
- Signal-processing requirements.
- Power consumption.
- Outdoor operating performance.

**Limitations:**

- Not every radar module provides accurate angular positioning.
- Radar signals may produce clutter and reflections.
- Detection performance depends on antenna design and processing.
- Module configuration can be more complex than basic ultrasonic sensing.

**Decision:** Evaluate mmWave radar for advanced versions rather than introducing it into the first prototype.

### 4.4 PIR Motion Sensor

<AsyncImage query="HC SR501 PIR motion sensor module" aspectRatio="16:9" maxHeight={160}/>

**Recommended role:** Supplementary motion sensing.

A PIR sensor detects changes in infrared radiation within its field of view.

It can provide supplementary information about movement but does not independently provide precise distance measurements.

**Possible uses:**

- Motion-event triggering.
- Supplementary detection.
- Wake-up signal for low-power monitoring.
- Experimental sensor-fusion applications.

**Limitations:**

- Does not identify animal species.
- Does not provide precise object distance.
- Performance depends on target movement and thermal contrast.
- Outdoor environmental conditions can affect practical performance.

**Decision:** Optional for later experiments.

---

## 5. Scanning and Positioning Components

The scanning subsystem allows a directional sensor to observe multiple horizontal directions.

A motor or suitable mechanical positioning system changes the sensor orientation.

### 5.1 SG90 Micro Servo Motor

<AsyncImage query="SG90 9g micro servo motor blue black white" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Initial scanning demonstration.

The SG90 is a small hobby servo motor commonly used in robotics and educational electronics projects.

It can position a lightweight sensor assembly at commanded angular positions within its supported travel range.

**Typical characteristics:**

- Small size.
- Lightweight construction.
- PWM control.
- Limited angular travel, commonly around 180 degrees depending on the model.
- Plastic gear train on common variants.

**Advantages:**

- Easy Arduino integration.
- Low cost.
- Simple control.
- Suitable for a small HC-SR04 mounting bracket.

**Limitations:**

- Not designed for demanding continuous outdoor operation.
- Limited angular travel.
- Plastic gears can wear.
- Position accuracy and repeatability are limited.
- Cannot be assumed to perform continuous 360-degree rotation.
- Requires a suitable external power supply.

**Decision:** Use SG90 only for the initial tabletop prototype.

### 5.2 Stepper Motor

<AsyncImage query="NEMA 17 stepper motor robotics component" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Improved scanning and positioning.

A stepper motor rotates in controlled increments according to the applied drive signals.

It may be used to move the sensor assembly through defined angular positions.

**Advantages:**

- Controlled incremental movement.
- Suitable for repeatable scanning sequences.
- Available in different torque ratings.
- Can support a mechanical 360-degree rotation system.

**Limitations:**

- Requires a compatible motor driver.
- Consumes power during operation and, depending on driver configuration, while holding position.
- Can miss steps under excessive load.
- Requires a homing or position-reference strategy for reliable angular tracking.
- Mechanical mounting must account for torque and vibration.

**Decision:** Evaluate for the improved scanning assembly.

### 5.3 Geared DC Motor with Encoder

<AsyncImage query="geared DC motor with rotary encoder robotics" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Continuous rotation with position feedback.

An encoder-equipped motor can provide feedback about rotational movement.

This may help estimate the actual angular position of a rotating sensor assembly.

**Advantages:**

- Supports continuous rotation.
- Encoder provides feedback.
- Suitable for controlled motor-drive architectures.

**Limitations:**

- Requires motor-driver electronics.
- Requires encoder signal processing.
- Mechanical backlash may affect positioning.
- Requires calibration and fault detection.

**Decision:** Consider for a future field-oriented mechanical design.

### 5.4 Brushless DC Motor

A brushless DC motor may be evaluated for applications requiring suitable rotational speed and durability.

However, a brushless motor alone does not provide precise angular positioning.

A suitable controller, feedback mechanism, and mechanical arrangement would be necessary.

It should not be selected solely on the assumption that brushless motors automatically solve scanning accuracy or durability problems.

---

## 6. Motor Driver and Control Electronics

A motor must not be powered directly from a microcontroller GPIO pin.

The motor driver provides the electrical interface between the controller and motor.

### Possible Driver Options

| Driver | Possible Application | Selection Note |
|---|---|---|
| A4988 | Compatible bipolar stepper motors | Check current rating, cooling, and motor compatibility. |
| DRV8825 | Compatible bipolar stepper motors | Supports suitable microstepping configurations. |
| TB6600-type driver | Suitable external stepper motor arrangements | Verify the exact driver model and ratings. |
| H-Bridge Driver | DC motor direction and speed control | Select according to motor voltage and current. |
| BLDC Controller / ESC | Compatible brushless motor | Must match motor and feedback requirements. |

### Important Electrical Requirements

- Match driver voltage to the motor.
- Verify continuous and peak current ratings.
- Provide appropriate cooling.
- Use suitable wiring and connectors.
- Include necessary protection.
- Keep high-current motor wiring away from sensitive sensor signals where practical.

The final driver must be selected only after the motor's electrical specifications are known.

---

## 7. Wireless Communication Hardware

The communication subsystem transfers detection events from monitoring poles to a gateway, receiver, or remote interface.

### 7.1 LoRa Communication Module

<AsyncImage query="SX1278 LoRa RA-02 wireless transceiver module antenna" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Distributed monitoring communication.

LoRa is a low-power, long-range wireless communication technology suitable for sending small data packets.

**Possible uses:**

- Monitoring pole to gateway communication.
- Detection-event transmission.
- Battery-status reporting.
- Node health information.

**Advantages:**

- Suitable for low-data-rate communication.
- Can support long-range links under appropriate conditions.
- Useful for distributed sensor networks.
- Does not require each node to have direct internet access.

**Limitations:**

- Requires a compatible receiver or gateway.
- Actual range depends on antenna, frequency, transmit power, terrain, and environmental conditions.
- It does not independently provide internet connectivity.
- Regional radio regulations and frequency restrictions must be followed.

**Decision:** Evaluate LoRa for the multi-node architecture.

### 7.2 GSM / 4G Communication Module

<AsyncImage query="SIM7600 4G LTE cellular communication development module" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Direct remote notification.

A suitable cellular module can transmit detection information through an available mobile network.

Possible applications include:

- SMS notifications.
- Internet-based alerts.
- Remote monitoring.
- Gateway connectivity.

**Selection criteria:**

- Supported cellular bands.
- Network availability.
- SIM requirements.
- Power consumption.
- Antenna requirements.
- Interface compatibility.
- Regional network support.

**Limitations:**

- Requires suitable network coverage.
- May involve recurring SIM or data costs.
- Cellular transmission can produce significant current peaks.
- Must be designed with suitable power regulation.

### 7.3 Wi-Fi Module or ESP32 Wireless Connectivity

Wi-Fi is useful for local testing, development, and gateway-based communication.

It may be suitable for a laboratory demonstration or agricultural location with a reliable local network.

However, Wi-Fi should not be assumed to provide long-range connectivity across large fields.

### 7.4 Bluetooth Module

Bluetooth may be used for short-range configuration or testing.

It is not recommended as the primary communication method for a large distributed agricultural monitoring system.

---

## 8. Solar Photovoltaic Power System

BhumiNetram is intended to operate in agricultural environments where grid electricity may not be available.

The solar power subsystem converts sunlight into electrical energy and stores energy for operation when sunlight is insufficient.

### 8.1 Solar Panel

<AsyncImage query="small monocrystalline solar photovoltaic panel outdoor electronics project" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Primary energy generation.

A photovoltaic panel converts solar radiation into electrical energy.

The selected panel must supply sufficient energy for the complete monitoring unit.

**Selection parameters:**

- Rated power in watts.
- Maximum power voltage.
- Maximum power current.
- Open-circuit voltage.
- Short-circuit current.
- Physical dimensions.
- Outdoor durability.
- Mounting orientation.
- Expected daily energy generation.

The panel should be selected after calculating the total daily energy requirement.

A 6 W panel, for example, must not be assumed to operate an entire monitoring pole continuously without an energy-budget calculation.

### 8.2 Solar Charge Controller

<AsyncImage query="small solar charge controller PWM MPPT electronics module" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Battery charging regulation.

A charge controller manages energy transfer from the solar panel to the battery.

Possible technologies include:

- PWM charge controllers.
- MPPT charge controllers.

The selection depends on panel voltage, battery chemistry, battery voltage, charging current, and overall system requirements.

### 8.3 Rechargeable Battery

<AsyncImage query="protected 18650 lithium ion rechargeable battery cells holder" aspectRatio="16:9" maxHeight={170}/>

**Recommended role:** Energy storage.

The battery supplies electrical power when sunlight is unavailable or insufficient.

Possible battery technologies include:

| Battery Type | Characteristics | Design Considerations |
|---|---|---|
| Lithium-ion | High energy density | Requires suitable charging and protection. |
| LiFePO4 | Suitable for many stationary storage applications | Requires a compatible charging profile and protection system. |
| Lead-acid | Established battery technology | Heavier and requires suitable charging and maintenance. |

The battery must be selected according to:

- Required backup duration.
- Operating voltage.
- Daily energy consumption.
- Charging conditions.
- Temperature range.
- Cycle-life requirements.
- Safety and enclosure design.

A battery's nominal capacity alone does not determine usable system energy.

### 8.4 Battery Management System

A suitable Battery Management System (BMS) may be required for lithium-based battery packs.

Depending on the battery configuration, the BMS can provide:

- Overcharge protection.
- Over-discharge protection.
- Overcurrent protection.
- Short-circuit protection.
- Cell balancing where applicable.
- Temperature monitoring where supported.

The BMS must match the battery chemistry, cell configuration, voltage, and current requirements.

A BMS is not a substitute for a correctly designed charger.

---

## 9. Voltage Regulation and Power Distribution

Different electronic components may require different supply voltages.

For example:

- Arduino Uno operates with 5 V logic.
- Many ESP32 boards use 3.3 V logic.
- Some sensors operate at 5 V.
- Some communication modules use 3.3 V logic.
- Motors may require separate voltage and current supplies.

Therefore, the power architecture must include suitable regulation and distribution.

### Possible Components

| Component | Function |
|---|---|
| Buck Converter | Steps down DC voltage efficiently. |
| Boost Converter | Steps up DC voltage. |
| Buck-Boost Converter | Supports suitable step-up and step-down operation. |
| Voltage Regulator | Provides a stable regulated supply. |
| Fuse | Provides overcurrent protection. |
| Switch | Provides manual power isolation. |
| TVS Protection | Helps protect circuits against suitable voltage transients. |
| Capacitors | Support decoupling and supply stability. |
| Connectors | Provide reliable electrical connections. |

### Power Distribution Design

A recommended conceptual arrangement is:

```text
Battery
   |
Main Fuse
   |
Power Distribution
   |
   +---- Regulated Controller Supply
   |
   +---- Sensor Supply
   |
   +---- Motor Driver Supply
   |
   +---- Communication Supply
   |
   +---- Alert Device Supply
```

The actual circuit must include appropriate protection, current ratings, grounding, and voltage regulation.

High-current motors and sirens should not be powered through microcontroller GPIO pins.

---

## 10. Local Alert Hardware

The alert subsystem provides immediate warnings when a validated detection event satisfies the configured conditions.

### 10.1 Buzzer

<AsyncImage query="5V active buzzer electronic module" aspectRatio="16:9" maxHeight={140}/>

**Purpose:** Generates an audible warning.

Possible uses:

- Basic detection confirmation.
- Caution alerts.
- High-priority warning demonstration.

A buzzer's current requirement must be checked. A driver transistor or suitable switching circuit may be needed.

### 10.2 Siren

<AsyncImage query="12V outdoor electronic warning siren" aspectRatio="16:9" maxHeight={140}/>

**Purpose:** Provides a louder audible warning in suitable installations.

The siren should be controlled through an appropriately rated driver or switching circuit.

Its sound level, operating duration, and location should be evaluated to avoid unnecessary disturbance to nearby people and animals.

### 10.3 LED Indicators

<AsyncImage query="red yellow green LED indicator electronic components" aspectRatio="16:9" maxHeight={140}/>

**Purpose:** Displays system status and alert priority.

An illustrative configuration:

| Indicator | Meaning |
|---|---|
| Green LED | Normal operation. |
| Yellow LED | Caution or warning event. |
| Red LED | High-priority detection. |
| Blue LED | Communication or configuration status, if required. |

Current-limiting resistors or suitable LED driver circuits must be used.

### 10.4 Visual Warning Light

A suitable outdoor-rated warning light may be evaluated for field deployments.

It should be selected according to supply voltage, power consumption, visibility, weather resistance, and safety requirements.

---

## 11. Camera and AI Hardware – Future Development

A camera can provide visual information that distance sensors cannot independently provide.

For example, a distance sensor may detect an object at a particular range, but it generally cannot identify whether the object is a cow, Neelgai, wild boar, or human.

A camera-based system may support future animal-category classification.

### Possible Hardware Options

- ESP32-CAM for basic camera experiments.
- Raspberry Pi Camera-compatible modules.
- Suitable low-light cameras.
- Edge-AI processing platforms.
- Camera systems with appropriate outdoor protection.

### Expected Future Capabilities

- Animal-category detection.
- Image-based object classification.
- Detection confidence estimation.
- Event image capture.
- Sensor-fusion-based validation.
- Improved alert prioritization.

### Engineering Challenges

- Nighttime visibility.
- Camera power consumption.
- Storage requirements.
- Processing resources.
- Image privacy.
- Network bandwidth.
- Weather protection.
- Partial visibility due to vegetation.

Camera-based classification is an advanced development objective, not a requirement for the first prototype.

---

## 12. Mechanical and Structural Hardware

The mechanical subsystem supports the sensor assembly and electronics.

### 12.1 Monitoring Pole

The pole acts as the main structural support for the monitoring unit.

Possible materials include:

- Suitable galvanized steel.
- Aluminium.
- Other weather-resistant structural materials.

Selection should consider:

- Required height.
- Mechanical loading.
- Wind resistance.
- Corrosion resistance.
- Installation method.
- Maintenance accessibility.

### 12.2 Sensor Mounting Bracket

A mounting bracket holds the sensor at the required orientation.

It should provide:

- Stable positioning.
- Suitable mechanical alignment.
- Vibration resistance.
- Easy adjustment.
- Protection for electrical connections.

### 12.3 Solar Panel Mounting Structure

The mounting structure should hold the solar panel at an appropriate orientation and withstand outdoor environmental conditions.

### 12.4 Electronics Enclosure

<AsyncImage query="IP65 weatherproof outdoor electronics enclosure polycarbonate junction box" aspectRatio="16:9" maxHeight={170}/>

The enclosure protects the controller, communication modules, power electronics, and other sensitive components.

Selection criteria:

- Suitable ingress protection rating.
- UV resistance.
- Temperature tolerance.
- Cable-entry protection.
- Internal mounting provisions.
- Condensation management.
- Maintenance access.

An enclosure marked IP65 or similar should still be installed according to its manufacturer's instructions; the rating alone does not guarantee the complete assembled system is weatherproof.

### 12.5 Fasteners and Cable Management

Possible hardware includes:

- Stainless-steel fasteners.
- Cable glands.
- Cable ties.
- Protective conduits.
- Mounting clamps.
- Vibration-resistant supports.

All outdoor connections should be designed to reduce moisture ingress, corrosion, and accidental disconnection.

---

## 13. Prototype Hardware Bill of Materials

The following table describes a possible first-stage tabletop prototype.

It is not the bill of materials for the final field-ready product.

| No. | Component | Quantity | Purpose | Priority |
|---:|---|---:|---|---|
| 1 | Arduino Uno R3 | 1 | Main controller | Essential |
| 2 | HC-SR04 | 1 | Distance measurement | Essential |
| 3 | SG90 Servo | 1 | Sensor scanning demonstration | Essential |
| 4 | Active Buzzer | 1 | Audible alert | Essential |
| 5 | LEDs | 2–3 | Status indication | Essential |
| 6 | Resistors | As required | LED current limiting | Essential |
| 7 | Breadboard | 1 | Prototype connections | Essential |
| 8 | Jumper Wires | As required | Electrical connections | Essential |
| 9 | USB Cable | 1 | Programming and power during testing | Essential |
| 10 | External Regulated Supply | 1 | Servo power | Recommended |
| 11 | Servo Mounting Bracket | 1 | Sensor positioning | Recommended |
| 12 | Multimeter | 1 | Voltage and current measurements | Recommended |

### Expected Phase 1 Demonstration

The prototype should demonstrate:

1. Servo-controlled movement.
2. Distance measurement at different angles.
3. Association of distance readings with sensor orientation.
4. Basic detection-zone classification.
5. Detection filtering.
6. Buzzer and LED alerts.
7. Serial monitor output.

The first demonstration does not require a solar panel, LoRa network, camera, or advanced radar module.

---

## 14. Proposed Hardware for the Field-Oriented Version

The following table identifies hardware categories that may be evaluated for a more advanced system.

| Subsystem | Possible Hardware | Selection Requirement |
|---|---|---|
| Main Controller | ESP32 or suitable embedded controller | Processing and interface requirements |
| Distance Sensing | Suitable outdoor LiDAR | Verified range and accuracy |
| Motion Sensing | Suitable mmWave radar | Target and movement detection |
| Scanning | Stepper or encoder-equipped motor | Position accuracy and durability |
| Motor Control | Compatible driver | Voltage and current rating |
| Communication | LoRa module | Link budget and regional compliance |
| Remote Connectivity | GSM/4G module | Network coverage |
| Solar Generation | Suitable PV module | Daily energy requirement |
| Energy Storage | Suitable rechargeable battery | Autonomy requirement |
| Battery Protection | Compatible BMS | Chemistry and cell configuration |
| Power Regulation | DC-DC converters | Voltage and current requirements |
| Local Alerts | Outdoor-rated warning devices | Power and safety |
| Visual Monitoring | Camera module | Lighting and classification requirements |
| Enclosure | Weather-resistant housing | Outdoor protection |
| Structure | Suitable pole and brackets | Mechanical stability |

Exact part numbers will be finalized after technical evaluation and prototype measurements.

---

## 15. Hardware Interface and Connection Considerations

Correct electrical interfacing is essential for reliable operation.

### 15.1 Arduino and HC-SR04

Typical connections:

| HC-SR04 Pin | Arduino Uno |
|---|---|
| VCC | 5 V |
| GND | GND |
| TRIG | Suitable digital output |
| ECHO | Suitable digital input |

The exact digital pins can be selected in the firmware.

### 15.2 Arduino and SG90

Typical signal arrangement:

| Servo Wire | Connection |
|---|---|
| Signal | Suitable PWM-capable control pin |
| VCC | Appropriate regulated servo supply |
| GND | Common reference ground |

**Important:** The servo should not be powered directly from an overloaded Arduino 5 V supply.

Use a suitable external regulated supply, sized according to the servo's voltage and current requirements. Connect the external supply ground to the controller ground when using a shared signal reference.

### 15.3 Arduino and Buzzer

A low-current buzzer module may be controlled through a suitable output.

If the buzzer requires more current than the controller pin can safely provide, use a transistor or appropriate driver circuit.

### 15.4 Arduino and LEDs

Each LED must have a suitable series current-limiting resistor.

The resistor value should be selected according to the LED forward voltage, desired current, and controller output voltage.

### 15.5 Logic-Level Compatibility

When connecting different boards and modules, verify their logic voltage.

For example, a 5 V Arduino signal must not automatically be connected to a 3.3 V-only input.

Use an appropriate level-shifting circuit where required.

### 15.6 Electrical Noise and Grounding

Motors and wireless modules can introduce supply disturbances.

Recommended practices:

- Separate high-current and sensitive signal paths where practical.
- Use suitable decoupling capacitors.
- Select an appropriately rated power supply.
- Use common reference grounding where required.
- Keep signal wires organized.
- Avoid loose outdoor connections.

The final wiring diagram should be created after selecting exact components.

---

## 16. Hardware Selection Criteria

Each component should be evaluated using a consistent engineering selection process.

### 16.1 Electrical Compatibility

Verify:

- Operating voltage.
- Current consumption.
- Peak current.
- Logic-level requirements.
- Interface compatibility.
- Connector type.

### 16.2 Environmental Compatibility

Evaluate:

- Operating temperature.
- Humidity tolerance.
- Dust protection.
- Water protection.
- UV exposure.
- Vibration resistance.

### 16.3 Performance

Evaluate:

- Detection range.
- Accuracy.
- Field of view.
- Update frequency.
- Response time.
- Angular positioning.
- Reliability.

### 16.4 Cost and Availability

Consider:

- Purchase price.
- Availability in India.
- Replacement availability.
- Shipping cost.
- Required accessories.
- Maintenance cost.

### 16.5 Energy Efficiency

Consider:

- Average power consumption.
- Peak current.
- Standby power.
- Operating duty cycle.
- Battery requirements.

The cheapest component should not automatically be selected if it creates significant reliability or safety problems.

---

## 17. Hardware Testing and Validation

Each hardware subsystem should be tested independently before full integration.

| Test | Hardware | Objective |
|---|---|---|
| Controller Test | Arduino Uno | Verify programming and GPIO operation. |
| Distance Test | HC-SR04 | Compare measured and reference distances. |
| Scanning Test | SG90 | Verify commanded angular positions. |
| Alert Test | Buzzer and LEDs | Verify warning outputs. |
| Power Test | External supply | Verify voltage stability and current consumption. |
| Communication Test | Wireless module | Verify successful message transfer. |
| Battery Test | Battery and protection | Verify safe charging and discharge behaviour. |
| Solar Test | PV panel and controller | Evaluate charging under suitable conditions. |
| Outdoor Test | Enclosure and mounting | Evaluate environmental protection. |
| Integrated Test | Complete prototype | Verify end-to-end operation. |

Testing results should be recorded with the component model, test conditions, measurement equipment, and observed results.

No performance specification should be claimed as validated until supported by actual testing.

---

## 18. Safety and Reliability Requirements

The hardware design must prioritize electrical and mechanical safety.

Important requirements include:

- Never connect a motor directly to a microcontroller GPIO pin.
- Never exceed the rated voltage or current of a component.
- Use suitable fuses and electrical protection.
- Use compatible battery chargers and protection systems.
- Prevent short circuits and exposed battery terminals.
- Use appropriate wire thickness for expected current.
- Protect outdoor connectors against moisture.
- Secure the pole and sensor assembly mechanically.
- Provide safe access for maintenance.
- Avoid harmful or hazardous animal-deterrence mechanisms.

Battery selection, charging, and enclosure design must be performed with the manufacturer's safety requirements in mind.

---

## 19. Recommended Hardware Development Sequence

The recommended component integration sequence is:

### Stage 1 – Controller and Sensor

- Arduino Uno.
- HC-SR04.
- USB programming connection.

**Objective:** Verify reliable distance measurement.

### Stage 2 – Scanning Mechanism

- SG90 servo.
- Sensor mounting bracket.
- External regulated servo supply.

**Objective:** Measure distance at multiple angular positions.

### Stage 3 – Detection and Alert

- Buzzer.
- LEDs.
- Detection-zone logic.

**Objective:** Generate warnings according to configured thresholds.

### Stage 4 – Communication

- Suitable wireless module.
- Receiver or gateway.

**Objective:** Transmit detection events.

### Stage 5 – Power Management

- Solar panel.
- Charge controller.
- Rechargeable battery.
- Compatible protection and regulation.

**Objective:** Evaluate independent power operation.

### Stage 6 – Field-Oriented Hardware

- Improved distance sensor or radar.
- Durable positioning mechanism or fixed multi-directional arrangement.
- Weather-resistant enclosure.
- Outdoor mounting structure.

**Objective:** Prepare for supervised agricultural testing.

---

## 20. Current Hardware Development Status

BhumiNetram is under active development.

The following table distinguishes the initial prototype plan from future hardware targets.

| Hardware Subsystem | Initial Development | Future Direction |
|---|---|---|
| Controller | Arduino Uno R3 | ESP32 or suitable embedded platform |
| Distance Sensor | HC-SR04 | Outdoor LiDAR or suitable radar |
| Scanning | SG90 servo | Stepper or encoder-based mechanism |
| Motor Control | Basic servo control | Dedicated motor driver |
| Alerts | Buzzer and LEDs | Outdoor-rated warning system |
| Communication | Serial / prototype wireless link | LoRa and/or cellular gateway |
| Power | USB / regulated external supply | Solar and battery subsystem |
| Position Estimation | Relative angle and distance | Calibrated field-coordinate mapping |
| Animal Classification | Not included | Camera and edge-AI evaluation |
| Deployment | Tabletop prototype | Weather-resistant monitoring pole |

This document describes planned hardware and selection criteria. It does not claim that all listed components have already been purchased, integrated, or tested.

---

## 21. Conclusion

The hardware architecture of BhumiNetram combines embedded processing, distance sensing, directional scanning, wireless communication, solar power management, local alerts, and mechanical support.

The initial prototype will focus on demonstrating the core monitoring principle using affordable and accessible components.

As development progresses, the system will be upgraded with more suitable outdoor sensors, reliable positioning mechanisms, solar energy storage, and long-range communication.

The selection of each component will be guided by electrical compatibility, environmental suitability, energy efficiency, cost, reliability, and actual test results.

A modular hardware design will allow BhumiNetram to evolve from a tabletop engineering demonstration into a more capable agricultural monitoring platform.

**BhumiNetram – Intelligent Eyes for Agricultural Protection**

**रक्षति कृषिं सर्वदा।**

*Protecting agriculture, always.*