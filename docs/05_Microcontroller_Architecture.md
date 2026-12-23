# Microcontroller Architecture

## 1. Introduction

The microcontroller is one of the most important components of the BhumiNetram system. It acts as the central processing and control unit responsible for coordinating sensors, scanning mechanisms, detection algorithms, communication modules, alert devices, and power-monitoring circuits.

BhumiNetram is designed as an intelligent agricultural monitoring system that continuously observes the surrounding field environment and identifies potentially harmful intrusion events.

To achieve this functionality, the microcontroller must collect sensor measurements, process incoming data, determine the approximate direction and distance of detected objects, evaluate their threat level, and initiate appropriate responses.

The microcontroller architecture must therefore be reliable, energy-efficient, modular, expandable, and suitable for outdoor agricultural applications.

The initial prototype will use an Arduino Uno R3 for basic sensor integration and scanning experiments. More advanced controllers, such as ESP32 or other embedded computing platforms, may be considered as the system develops.

---

## 2. Role of the Microcontroller in BhumiNetram

The microcontroller works as the central control unit of the monitoring pole.

Its primary responsibilities include:

1. Controlling the sensor scanning mechanism.
2. Collecting distance measurements from sensors.
3. Recording the angular position of the scanning head.
4. Processing sensor measurements.
5. Identifying potential intrusion events.
6. Estimating the approximate direction of detected objects.
7. Categorizing detected events into configurable threat zones.
8. Activating local warning devices.
9. Sending detection information to a communication module.
10. Monitoring battery voltage and power-system conditions.
11. Detecting hardware or sensor failures.
12. Managing the overall operating sequence.

The microcontroller does not necessarily perform every advanced computation itself. In future versions, computationally intensive tasks such as image processing and animal classification may be handled by a dedicated processor or edge-AI device.

---

## 3. Microcontroller Selection

The selection of a microcontroller depends on processing requirements, available interfaces, power consumption, memory, communication capabilities, cost, and future expansion possibilities.

The project follows a phased controller-selection strategy.

### 3.1 Arduino Uno R3

<image-placeholder> 

Arduino Uno R3 is selected as the initial development platform for the first working prototype.

It is based on the ATmega328P microcontroller and provides a simple environment for testing basic embedded-system operations.

**Important specifications:**

| Parameter | Specification |
|---|---|
| Microcontroller | ATmega328P |
| Operating voltage | 5V |
| Digital I/O pins | 14 |
| PWM pins | 6 |
| Analog input pins | 6 |
| Flash memory | 32 KB |
| SRAM | 2 KB |
| EEPROM | 1 KB |
| Clock frequency | 16 MHz |

**Why Arduino Uno R3?**

- Easy to program using Arduino IDE.
- Suitable for basic sensor interfacing.
- Supports servo motor control.
- Provides digital and analog interfaces.
- Suitable for learning embedded-system fundamentals.
- Low development complexity.
- Useful for initial proof-of-concept experiments.

**Proposed applications in BhumiNetram:**

- Reading ultrasonic sensor measurements.
- Controlling the servo-based scanning mechanism.
- Activating buzzer and LED indicators.
- Implementing basic distance-based detection logic.
- Testing the initial monitoring workflow.

**Limitations:**

Arduino Uno has limited RAM, processing capability, and built-in communication features. It is therefore not intended to handle advanced image processing, complex machine-learning models, or a large multi-node monitoring network independently.

### 3.2 ESP32 Development Board

ESP32 is a potential controller for the next development stage.

It provides greater processing capability and integrated wireless communication features compared with the Arduino Uno R3.

**Important features:**

- 32-bit processor architecture.
- Integrated Wi-Fi and Bluetooth on supported variants.
- Multiple GPIO interfaces.
- ADC and PWM capabilities.
- Hardware communication interfaces such as UART, SPI, and I2C.
- Deep-sleep and low-power operating modes.
- Support for embedded networking applications.

**Potential applications in BhumiNetram:**

1. Wireless transmission of detection events.
2. Remote monitoring through a mobile or web dashboard.
3. Integration with LoRa or GSM communication modules.
4. Battery and solar-power monitoring.
5. Multi-sensor data processing.
6. Advanced detection and filtering algorithms.

ESP32 is a strong candidate for the next prototype, although the exact board and variant will be selected after evaluating power requirements and peripheral compatibility.

### 3.3 Advanced Processing Platforms

Future versions may require additional computing resources for camera-based detection and intelligent animal classification.

Possible platforms include:

- Raspberry Pi.
- NVIDIA Jetson platforms.
- Other embedded Linux systems.
- Dedicated AI accelerator platforms.

These platforms may support computer-vision algorithms and machine-learning models.

However, they generally require more power and system resources than a basic microcontroller. Therefore, they should be introduced only when the application genuinely requires advanced processing.

---

## 4. Proposed Controller Architecture

The system follows a modular embedded architecture in which the microcontroller coordinates multiple hardware subsystems.

### 4.1 Functional Architecture

```mermaid
flowchart TD
    A[Sensor Inputs] --> B[Microcontroller]
    C[Scanning Mechanism] <--> B
    B --> D[Sensor Data Processing]
    D --> E[Detection Decision]
    E --> F[Threat Zone Evaluation]
    F --> G[Alert System]
    F --> H[Wireless Communication]
    I[Battery Monitoring] --> B
    J[Solar Power System] --> I
    B --> K[System Diagnostics]
```

The architecture separates sensing, processing, decision-making, communication, and power monitoring into independent functional modules.

This separation makes the system easier to test, maintain, and upgrade.

### 4.2 Input Modules

The microcontroller receives information from different input devices.

| Input device | Information received |
|---|---|
| Ultrasonic sensor | Approximate distance measurement |
| LiDAR sensor | Distance measurements, depending on sensor model |
| Radar sensor | Motion or range information, depending on module |
| Encoder | Scanning mechanism position |
| Battery voltage sensor | Battery voltage information |
| Current sensor | Electrical current information |
| Camera module | Image or video data in advanced versions |

Not all these components will be installed in the first prototype.

The initial implementation will focus on the ultrasonic sensor, scanning motor, and basic electrical monitoring.

### 4.3 Output Modules

The microcontroller controls different output devices.

| Output device | Purpose |
|---|---|
| Servo or motor driver | Controls scanning movement |
| Buzzer | Generates a local warning |
| LED indicators | Displays system and detection status |
| Wireless module | Transmits detection information |
| Display module | Shows local system information |
| Power-control circuit | Controls selected electrical loads |

Motors, sirens, and other high-current loads must use suitable driver circuits rather than being powered directly from microcontroller GPIO pins.

---

## 5. Sensor Interfacing

Sensor interfacing is a major responsibility of the controller.

The microcontroller must communicate with sensors, obtain measurements, validate the received data, and forward useful information to the detection algorithm.

### 5.1 Ultrasonic Sensor Interfacing

The HC-SR04 ultrasonic sensor is proposed for the first prototype.

It measures distance using ultrasonic sound waves.

The sensor provides two primary signal pins:

- TRIG: Initiates the measurement.
- ECHO: Provides a pulse whose duration represents the measured distance.

The approximate distance is calculated using:

\[
d = \frac{t \times v}{2}
\]

Where:

- \(d\) = Distance to the detected object.
- \(t\) = Echo pulse duration.
- \(v\) = Speed of sound in air.

The division by two accounts for the outgoing and returning sound wave.

A simplified Arduino implementation is:

```cpp
#define TRIG_PIN 9
#define ECHO_PIN 10

float measureDistance() {
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(2);

    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10);

    digitalWrite(TRIG_PIN, LOW);

    unsigned long duration =
        pulseIn(ECHO_PIN, HIGH, 30000);

    if (duration == 0) {
        return -1;
    }

    float distance =
        (duration * 0.0343) / 2.0;

    return distance;
}
```

The code provides a basic distance-measurement function. A returned value of `-1` indicates that a valid echo was not received within the timeout.

The HC-SR04 is suitable for short-range prototype experiments. It must not be treated as a long-range agricultural surveillance sensor.

### 5.2 Sensor Data Validation

Raw sensor measurements may contain noise or invalid readings.

The controller should validate measurements before using them in the detection algorithm.

Possible validation techniques include:

- Rejecting timeout measurements.
- Checking whether readings fall within the sensor's specified operating range.
- Taking multiple measurements.
- Applying median filtering.
- Ignoring sudden isolated changes.
- Comparing measurements across successive scanning positions.

For example, a median filter can reduce the effect of occasional incorrect measurements.

The filtering method and measurement interval must be adjusted according to the selected sensor.

---

## 6. Scanning Mechanism Control

BhumiNetram uses a rotating sensor assembly to observe different directions around the monitoring pole.

The microcontroller coordinates the scanning mechanism and records the direction associated with each sensor measurement.

### 6.1 Initial Prototype: Servo Motor

A servo motor such as the SG90 may be used for the initial laboratory prototype.

The servo can move the sensor through its supported angular range.

Example:

```cpp
#include <Servo.h>

Servo scanningServo;

void setup() {
    scanningServo.attach(6);
}

void loop() {
    for (int angle = 0; angle <= 180; angle += 5) {
        scanningServo.write(angle);
        delay(50);
    }

    for (int angle = 180; angle >= 0; angle -= 5) {
        scanningServo.write(angle);
        delay(50);
    }
}
```

This example demonstrates a basic 180-degree scanning movement.

The SG90 is not a complete solution for continuous 360-degree scanning. Its mechanical travel is limited, and the actual angle should not be assumed to be perfectly accurate without calibration.

### 6.2 Future 360-Degree Scanning

For a field-oriented prototype, the scanning mechanism may use:

- A stepper motor.
- A geared motor with an encoder.
- A suitable rotary mechanism with position feedback.

The controller will coordinate the motor movement and associate each sensor reading with the measured angular position.

A simplified representation is:

\[
P = (r,\theta)
\]

Where:

- \(r\) = Measured distance.
- \(\theta\) = Angular direction.

The approximate relative position can then be represented as:

\[
x = r\cos(\theta)
\]

\[
y = r\sin(\theta)
\]

These calculations provide an estimated position relative to the monitoring pole, subject to sensor accuracy, mechanical calibration, and environmental limitations.

---

## 7. Detection Algorithm Execution

After collecting sensor data, the controller processes the information to determine whether a potential intrusion event has occurred.

The initial detection algorithm will be based on distance measurements and configurable detection thresholds.

### 7.1 Basic Detection Logic

The controller follows this general sequence:

1. Move the scanning mechanism to a selected direction.
2. Wait for mechanical movement to settle.
3. Collect sensor measurements.
4. Validate the measurements.
5. Compare the valid distance with configured thresholds.
6. Evaluate whether the detection is persistent.
7. Assign an appropriate detection status.
8. Activate an alert if required.
9. Record or transmit the event.

### 7.2 Threat Zone Classification

The system may use three configurable threat categories.

| Zone | Interpretation | Example response |
|---|---|---|
| Safe | No relevant detection or object outside the configured warning threshold | Continue monitoring |
| Caution | Object detected at an intermediate distance | Log event or activate indicator |
| Danger | Object detected within the configured critical threshold | Activate warning and send alert |

The thresholds must be determined through actual testing and depend on the sensor, field layout, mounting height, and application.

A distance sensor alone cannot reliably identify whether an object is a cow, nilgai, wild boar, human, or another object.

Species classification is a separate future capability requiring additional sensing, such as camera-based computer vision.

---

## 8. Wireless Communication Interface

The microcontroller may communicate with a remote monitoring system through an appropriate wireless module.

Possible communication technologies include:

### 8.1 LoRa

LoRa is a candidate for low-power, long-range communication between monitoring poles and a central gateway.

Potential uses:

- Sending intrusion events.
- Sharing monitoring-node status.
- Reporting battery information.
- Communicating with a central field gateway.

LoRa does not automatically provide direct mobile-phone connectivity. A suitable gateway and receiving application are generally required.

### 8.2 GSM / 4G

A cellular communication module can be used to transmit alerts through a mobile network.

Potential uses:

- SMS notifications.
- Internet-based alerts.
- Remote monitoring dashboards.

Its suitability depends on cellular coverage, subscription cost, module power consumption, and network availability.

### 8.3 Wi-Fi and Bluetooth

Wi-Fi may support local networking and dashboard connectivity where suitable coverage is available.

Bluetooth may be useful for short-range configuration and maintenance.

Neither should be assumed to provide reliable long-distance communication across agricultural fields.

### 8.4 Example Detection Event

The controller may prepare a structured event for transmission:

```json
{
  "node_id": "BN_NODE_01",
  "event_type": "object_detected",
  "distance_cm": 180,
  "angle_deg": 90,
  "zone": "danger",
  "sensor_status": "valid"
}
```

This is an illustrative data format. The final communication protocol and event fields will be defined during software development.

---

## 9. Power Monitoring and Energy Management

Since BhumiNetram is intended to operate using solar energy, the controller must monitor the electrical condition of the power system.

Power monitoring is important for maintaining system reliability and preventing unexpected shutdowns.

### 9.1 Battery Voltage Monitoring

The microcontroller may measure battery voltage through an appropriately designed voltage-divider circuit or a dedicated battery-monitoring module.

For a simple voltage divider:

\[
V_{out} = V_{in}
\left(
\frac{R_2}{R_1+R_2}
\right)
\]

The resistor values must ensure that the controller's input voltage limits are not exceeded.

Battery voltage alone does not provide an accurate state-of-charge estimate for every battery chemistry. A suitable fuel-gauge or battery-monitoring system may be required for more reliable measurements.

### 9.2 Power-Saving Strategies

Possible power-management techniques include:

- Reducing unnecessary sensor measurements.
- Optimizing scanning frequency.
- Using low-power controller modes where appropriate.
- Disabling unused peripherals.
- Managing communication intervals.
- Monitoring battery condition.
- Reducing non-essential warning-device activation.

However, power-saving decisions must not compromise the required detection performance.

---

## 10. Software Architecture

The embedded software should be divided into independent modules.

This modular approach improves code readability, debugging, testing, and future expansion.

### 10.1 Proposed Software Modules

| Module | Responsibility |
|---|---|
| Sensor Module | Reads sensor measurements |
| Scanning Module | Controls scanning movement |
| Angle Module | Tracks scanning direction |
| Detection Module | Processes measurements |
| Zone Module | Evaluates threat categories |
| Alert Module | Controls buzzer and indicators |
| Communication Module | Sends monitoring events |
| Power Module | Monitors electrical conditions |
| Diagnostics Module | Checks system health |
| Main Controller | Coordinates all modules |

### 10.2 Software Execution Flow

```mermaid
flowchart TD
    A[System Start] --> B[Initialize Hardware]
    B --> C[Check Sensor and Power Status]
    C --> D[Select Scanning Position]
    D --> E[Move Scanning Mechanism]
    E --> F[Collect Sensor Data]
    F --> G{Valid Measurement?}
    G -->|No| H[Record Invalid Reading]
    H --> D
    G -->|Yes| I[Process Measurement]
    I --> J[Evaluate Detection]
    J --> K{Potential Intrusion?}
    K -->|No| D
    K -->|Yes| L[Evaluate Threat Zone]
    L --> M[Activate Appropriate Alert]
    M --> N[Transmit Event]
    N --> D
```

The final firmware may use a non-blocking state machine rather than long blocking delays. This will allow the controller to manage communication, sensor readings, battery monitoring, and alert timing more efficiently.

---

## 11. State Machine Design

A state machine can organize the operating behaviour of BhumiNetram.

The proposed system states are:

| State | Description |
|---|---|
| INITIALIZATION | Starts the controller and initializes peripherals |
| SELF_CHECK | Checks sensor and power-system status |
| IDLE | Waits for the next scanning operation |
| SCANNING | Moves the sensor assembly |
| MEASUREMENT | Collects sensor data |
| PROCESSING | Validates and processes measurements |
| ALERT | Activates a warning when necessary |
| COMMUNICATION | Sends event information |
| LOW_POWER | Applies an appropriate reduced-power operating mode |
| FAULT | Handles a detected hardware or communication problem |

The state machine should prevent unnecessary repeated alerts and allow the system to recover from temporary faults wherever possible.

---

## 12. Multi-Node Controller Architecture

A future version of BhumiNetram may contain multiple monitoring poles installed at strategically selected locations.

Each monitoring pole can operate as an independent monitoring node.

### 12.1 Individual Node Responsibilities

Each node may include:

- Local microcontroller.
- Distance or motion sensor.
- Scanning mechanism.
- Solar panel.
- Battery and protection circuit.
- Wireless communication module.
- Local alert devices.

### 12.2 Central Gateway

A central gateway may collect information from multiple nodes.

Its responsibilities may include:

1. Receiving event messages.
2. Identifying the transmitting node.
3. Organizing detection information.
4. Displaying node status.
5. Tracking battery and communication health.
6. Forwarding important alerts to the farmer.

A multi-node design can improve monitoring coverage, but the number and placement of poles must be determined through field surveys and coverage testing.

---

## 13. Fault Detection and Reliability

The microcontroller should monitor the operational condition of important subsystems.

Possible fault conditions include:

- Sensor timeout.
- Invalid sensor readings.
- Motor movement failure.
- Encoder feedback failure.
- Low battery condition.
- Communication failure.
- Unexpected controller reset.
- Abnormal power-supply voltage.

The controller should distinguish between an actual intrusion event and a hardware fault.

For example, a sensor timeout should not automatically be interpreted as an object entering the field.

Where possible, the system should record fault events and communicate them to the monitoring gateway.

---

## 14. Electrical Interface and Protection

The microcontroller must operate with appropriate electrical protection and power regulation.

Important design considerations include:

- Use a regulated supply suitable for the selected controller.
- Use a separate suitable power supply for motors when required.
- Use motor drivers for high-current loads.
- Use transistor or MOSFET driver circuits for external warning devices.
- Provide suitable flyback protection for inductive loads.
- Maintain a common reference ground where required by the circuit design.
- Use decoupling capacitors near electronic modules.
- Protect the controller against reverse polarity and supply transients.
- Verify voltage-level compatibility between connected modules.
- Keep high-current motor wiring separate from sensitive sensor wiring where practical.

The actual wiring diagram will be documented after selecting the final components.

---

## 15. Prototype Development Strategy

The microcontroller architecture will be implemented in stages.

### Phase 1: Basic Arduino Prototype

**Controller:** Arduino Uno R3

Initial objectives:

- Establish sensor communication.
- Measure short-range distance.
- Control a servo motor.
- Display measurements through the Serial Monitor.
- Activate LEDs and a buzzer.
- Test basic distance-based detection.

### Phase 2: Improved Embedded Controller

**Potential controller:** ESP32

Objectives:

- Integrate additional sensors.
- Improve processing and firmware organization.
- Implement wireless communication.
- Monitor battery voltage.
- Develop event-based alerts.
- Evaluate power-saving techniques.

### Phase 3: Advanced Monitoring Node

Objectives:

- Integrate a suitable 360-degree scanning mechanism.
- Introduce position feedback.
- Evaluate field-grade sensors.
- Improve mechanical reliability.
- Develop LoRa or cellular communication.
- Test solar-powered operation.

### Phase 4: Intelligent Monitoring Network

Objectives:

- Integrate multiple monitoring nodes.
- Develop a central gateway.
- Introduce camera-based object classification where justified.
- Develop a farmer-facing monitoring interface.
- Evaluate detection reliability in real agricultural environments.

---

## 16. Testing and Performance Evaluation

The controller architecture must be validated through systematic testing.

| Test | Objective |
|---|---|
| Sensor interface test | Verify sensor communication |
| Distance measurement test | Evaluate measurement consistency |
| Motor control test | Verify scanning movement |
| Angular calibration test | Evaluate direction measurement |
| Detection logic test | Verify configured thresholds |
| Alert test | Confirm warning-device operation |
| Communication test | Verify event transmission |
| Battery monitoring test | Check voltage measurements |
| Power consumption test | Evaluate operating energy |
| Fault recovery test | Verify handling of system failures |
| Outdoor test | Evaluate environmental performance |

The project should record measured results instead of assuming detection range, accuracy, reliability, or operating duration.

---

## 17. Future Improvements

Potential improvements to the controller architecture include:

1. More efficient embedded processors.
2. Advanced sensor-fusion techniques.
3. Improved scanning-position feedback.
4. Low-power communication protocols.
5. Adaptive scanning frequency.
6. Real-time battery health monitoring.
7. Edge-AI-based animal classification.
8. Centralized monitoring of multiple agricultural nodes.
9. Remote firmware updates with suitable security mechanisms.
10. Predictive maintenance and hardware diagnostics.

---

## 18. Security Considerations

Wireless communication introduces potential security risks.

Future implementations should consider:

- Authenticated communication between nodes and gateways.
- Encryption of transmitted information.
- Secure device configuration.
- Protection against unauthorized access.
- Validation of received messages.
- Secure firmware-update procedures.
- Unique identification of monitoring nodes.

Security mechanisms must be selected according to the communication hardware and available processing resources.

---

## 19. Current Development Status

The microcontroller architecture is currently in the design and development planning stage.

The Arduino Uno R3 is proposed for the first proof-of-concept implementation. ESP32 and advanced embedded platforms are being considered for future development stages.

The complete controller architecture, firmware, communication interface, and power-management system will be refined through hardware integration and practical testing.

No specific field-level detection accuracy, operating range, or continuous operating duration is claimed until verified experimentally.

---

## 20. Conclusion

The microcontroller architecture forms the central intelligence and coordination layer of BhumiNetram.

It connects the sensing hardware, scanning mechanism, detection algorithm, alert system, communication interface, and solar-powered energy-management subsystem into a coordinated embedded platform.

Starting with Arduino Uno R3 allows the initial concept to be tested with relatively simple hardware. Moving towards ESP32 and advanced embedded computing platforms can provide additional capabilities as the project evolves.

The overall objective is to develop a modular, reliable, energy-conscious, and expandable agricultural monitoring system capable of supporting intelligent crop-protection applications.

**BhumiNetram — Intelligent Eyes for Agricultural Protection.**

*रक्षति कृषिं सर्वदा।*