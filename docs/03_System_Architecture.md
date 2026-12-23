# System Architecture – BhumiNetram
## Intelligent 360-Degree Solar-Powered Agricultural Monitoring System

---

## 1. Introduction

BhumiNetram is designed as a modular, solar-powered agricultural monitoring and intrusion-alert system intended to help farmers detect potential animal movement within and around agricultural fields.

The system follows a distributed monitoring architecture in which one or more strategically positioned monitoring poles observe selected areas of an agricultural field.

Each monitoring pole acts as an independent sensing and processing unit. It collects environmental information, detects potential objects, estimates their approximate direction and distance, processes detection events, and communicates relevant information to a central monitoring unit or farmer.

The overall architecture combines multiple engineering domains:

- Embedded Systems
- Sensor Interfacing
- 360-Degree Scanning
- Distance Measurement
- Motor Control
- Solar Photovoltaic Power
- Battery Management
- Wireless Communication
- Detection Algorithms
- Alert and Notification Systems
- Mechanical and Structural Design
- Future AI-Based Object Classification

The system is designed to be modular so that individual hardware and software components can be upgraded without redesigning the entire architecture.

**Primary architectural objective:** Develop a reliable monitoring network that can detect potential intrusion, estimate its approximate location relative to a monitoring unit, and communicate actionable alerts while operating with an appropriately designed solar-powered energy system.

---

## 2. Overall System Architecture

BhumiNetram follows a layered architecture consisting of five major layers.

1. Sensing Layer
2. Scanning and Positioning Layer
3. Processing and Decision-Making Layer
4. Communication Layer
5. Alert and User Interaction Layer

A separate power-management subsystem supplies the required electrical energy to all these layers.

### High-Level Architecture

```mermaid
flowchart TB
    A["Agricultural Field Environment"] --> B["Sensing Layer"]
    B --> C["Scanning and Positioning Layer"]
    C --> D["Processing and Control Unit"]
    D --> E["Detection and Zone Classification"]
    E --> F["Alert Decision System"]
    F --> G["Local Warning System"]
    F --> H["Wireless Communication"]
    H --> I["Gateway / Receiver"]
    I --> J["Farmer's Mobile / Dashboard"]

    K["Solar Panel"] --> L["Charge Controller"]
    L --> M["Rechargeable Battery"]
    M --> N["Power Management"]
    N --> B
    N --> C
    N --> D
    N --> H
    N --> G
```

### Architecture Explanation

- The agricultural environment contains possible intruding animals and other moving objects.
- The sensing layer collects measurements from the surrounding area.
- The scanning mechanism allows directional observation.
- The processing unit interprets sensor readings and determines whether a valid detection event has occurred.
- The detection algorithm assigns the event to a configured monitoring zone.
- The alert system generates local warnings and remote notifications.
- The communication system transfers detection information to a receiver or gateway.
- The farmer receives relevant event information through a supported interface.
- The solar and battery subsystem supplies electrical power to the monitoring equipment.

---

## 3. Major System Components

The complete system is divided into the following functional modules.

| Module | Primary Responsibility |
|---|---|
| Sensing Module | Detects objects and measures relevant environmental parameters. |
| Scanning Module | Enables observation across multiple horizontal directions. |
| Positioning Module | Controls and estimates the angular position of the sensor assembly. |
| Processing Module | Reads sensor data and executes system logic. |
| Detection Module | Filters measurements and identifies potential intrusion events. |
| Zone Classification Module | Assigns detections to configurable monitoring zones. |
| Power Module | Manages solar energy, battery charging, and regulated power distribution. |
| Communication Module | Transfers event information between monitoring units and the gateway. |
| Alert Module | Generates local and remote warnings. |
| Mechanical Module | Provides structural support and outdoor protection. |
| Monitoring Interface | Displays available detection information to the farmer. |

Each module can be developed and tested independently before full-system integration.

---

## 4. Sensing Layer Architecture

The sensing layer is responsible for observing the surrounding agricultural environment.

Its main task is to identify potential objects or movement within the monitoring region.

### 4.1 Sensor Options

Different sensing technologies can be evaluated according to the required detection range and operating conditions.

| Sensor Technology | Primary Function | Possible Role |
|---|---|---|
| Ultrasonic Sensor | Measures distance using sound waves. | Initial tabletop prototype. |
| LiDAR Sensor | Measures distance using laser-based ranging. | Directional distance measurement. |
| mmWave Radar | Detects objects and movement using radio waves. | Advanced motion and range sensing. |
| PIR Sensor | Detects changes in infrared radiation. | Supplementary motion detection. |
| Camera Module | Captures visual information. | Future animal classification. |

The initial prototype may use an ultrasonic sensor because of its simplicity and low cost.

However, an ultrasonic sensor is not sufficient to identify animal species and generally provides only short-range measurements.

Field deployment will require sensor selection based on actual environmental testing.

### 4.2 Sensor Data

The sensing layer may provide the following information:

- Measured distance.
- Detection status.
- Sensor health status.
- Measurement validity.
- Timestamp.
- Additional sensor-specific information.

For a directional distance-sensing system, the measured distance must be associated with the angular position at which the measurement was taken.

---

## 5. 360-Degree Scanning and Positioning Architecture

A major design feature of BhumiNetram is its proposed ability to monitor multiple horizontal directions.

The sensor assembly is mounted on a suitable mechanical platform that changes its observation direction.

### 5.1 Scanning Concept

The monitoring unit divides the horizontal surroundings into multiple angular positions.

For example, a conceptual scanning sequence may be:

```text
0° → 30° → 60° → 90° → 120° → 150°
    → 180° → 210° → 240° → 270° → 300°
    → 330° → 360°
```

The scanning resolution is configurable.

A smaller angular step can provide more directional samples but may increase scanning time and mechanical activity.

### 5.2 Positioning Mechanism

Possible mechanisms include:

**SG90 Servo Motor**

- Suitable for initial tabletop experiments.
- Simple control through PWM.
- Limited angular travel.
- Not recommended for demanding continuous outdoor operation.

**Stepper Motor**

- Provides controlled angular movement.
- Can support repeatable scanning positions.
- May require a driver and suitable position-reference mechanism.
- Missed steps can cause angular-position errors unless position is verified.

**Geared DC Motor with Encoder**

- Suitable for continuous rotational movement.
- Encoder feedback can help determine angular position.
- Requires suitable motor control electronics.

The final mechanism will be selected after evaluating positioning accuracy, torque, operating time, mechanical durability, and power consumption.

### 5.3 Angular Position and Distance Estimation

Each valid distance measurement is associated with an estimated sensor angle.

The relative Cartesian position can be calculated as:

\[
x = r\cos(\theta)
\]

\[
y = r\sin(\theta)
\]

Where:

- \(r\) represents measured distance.
- \(\theta\) represents sensor orientation.
- \(x\) and \(y\) represent estimated relative coordinates.

The estimated position can then be used for zone assignment and event reporting.

**Important:** This calculation estimates position relative to the monitoring pole. It does not automatically provide exact geographic coordinates.

---

## 6. Processing and Control Architecture

The processing layer is the central control unit of each monitoring pole.

It receives sensor measurements, controls the scanning mechanism, executes detection logic, manages alerts, and coordinates communication.

### 6.1 Initial Prototype Controller

An Arduino Uno or another suitable microcontroller can be used during the initial development stage.

The controller may perform:

- Sensor initialization.
- Distance measurement.
- Motor control.
- Angular position tracking.
- Detection filtering.
- Zone classification.
- Buzzer and LED control.
- Serial communication.
- Basic wireless-module interfacing.

### 6.2 Advanced Processing Platform

As the system develops, more capable embedded platforms may be evaluated.

Potential requirements include:

- Multiple sensor interfaces.
- Higher processing capability.
- Wireless communication.
- Local data storage.
- Camera interfacing.
- Edge-AI processing.
- Low-power operating modes.

The advanced platform should be selected according to the actual computation and energy requirements rather than assumed to be necessary from the beginning.

### 6.3 Controller Responsibilities

The controller acts as the coordinator of the monitoring unit.

Its responsibilities include:

1. Initialize connected hardware.
2. Start the scanning sequence.
3. Obtain sensor measurements.
4. Validate measurement quality.
5. Associate readings with angular positions.
6. Filter temporary or invalid detections.
7. Determine the configured detection zone.
8. Generate the appropriate event.
9. Activate local warning devices when required.
10. Transmit event information.
11. Monitor system health and power status.

---

## 7. Detection and Decision-Making Architecture

The detection module converts raw sensor readings into meaningful monitoring events.

A single distance measurement should not automatically be treated as an animal intrusion.

The system must validate observations before activating a high-priority alert.

### 7.1 Detection Workflow

```mermaid
flowchart TD
    A["Start Monitoring"] --> B["Read Sensor Measurement"]
    B --> C["Check Measurement Validity"]
    C --> D{"Valid Reading?"}
    D -- "No" --> B
    D -- "Yes" --> E["Associate Angular Position"]
    E --> F["Apply Distance and Temporal Filters"]
    F --> G{"Persistent Detection?"}
    G -- "No" --> B
    G -- "Yes" --> H["Determine Detection Zone"]
    H --> I["Generate Event Priority"]
    I --> J["Activate Suitable Alert"]
    J --> K["Transmit Event Information"]
    K --> B
```

### 7.2 Measurement Validation

The controller should reject readings that are:

- Outside the supported sensor range.
- Invalid according to the sensor interface.
- Inconsistent with the configured measurement limits.
- Clearly affected by a sensor fault.

### 7.3 Temporal Filtering

A detection may be required to remain present across multiple observations before it is considered a valid event.

For example, the initial prototype may use two or three consecutive valid detections.

The actual number should be selected experimentally.

### 7.4 Zone Classification

The system uses configurable distance thresholds to classify a detection.

Illustrative model:

| Zone | Interpretation | Possible Response |
|---|---|---|
| Safe | Object detected outside the priority region. | Record observation. |
| Caution | Object detected within a closer region. | Low-priority notification. |
| Danger | Object detected inside a configured high-priority region. | High-priority alert and local warning. |

These zones describe distance-based alert priorities. They do not prove the identity or behaviour of the detected object.

---

## 8. Solar Power and Battery Management Architecture

BhumiNetram is intended to operate in agricultural areas where grid electricity may not be reliably available.

Each monitoring pole is therefore designed around an independent solar-powered energy subsystem.

### 8.1 Power Architecture

```mermaid
flowchart TD
    A["Solar Photovoltaic Panel"] --> B["Solar Charge Controller"]
    B --> C["Rechargeable Battery"]
    C --> D["Battery Protection"]
    D --> E["DC Power Distribution"]
    E --> F["Microcontroller Supply"]
    E --> G["Sensor Supply"]
    E --> H["Motor Driver Supply"]
    E --> I["Wireless Module Supply"]
    E --> J["Alert Device Supply"]
```

### 8.2 Power Subsystem Components

**Solar Panel**

Converts sunlight into electrical energy.

**Charge Controller**

Regulates charging according to the selected battery chemistry and charging requirements.

**Rechargeable Battery**

Stores energy for operation during nighttime and periods of insufficient sunlight.

**Battery Protection**

Protects the battery against unsuitable operating conditions such as over-discharge and over-current, according to the selected battery technology.

**Voltage Regulation**

Provides appropriate supply voltages for the controller, sensors, communication electronics, and other loads.

### 8.3 Power Distribution Considerations

The motor and warning devices may require considerably more current than the microcontroller.

Therefore:

- Motors must be operated through appropriate motor drivers.
- Buzzers and sirens must use suitable driver circuits.
- Voltage rails should be selected according to component requirements.
- Common grounding and electrical noise management must be considered.
- Peak current must be included in the power design.
- Battery and charging protection must be implemented.

The solar panel and battery capacity will be finalized after calculating the complete energy budget.

A small solar panel should not be assumed to support continuous operation without measurement and power calculations.

---

## 9. Wireless Communication Architecture

The communication layer allows monitoring poles to transfer detection information to a central receiver or gateway.

The communication system should be selected according to the agricultural location, required range, power consumption, and network availability.

### 9.1 Possible Communication Technologies

| Technology | Possible Application | Important Consideration |
|---|---|---|
| LoRa | Communication between distributed monitoring poles and a gateway. | Requires compatible receiver or gateway. |
| GSM/4G | Direct remote notifications. | Depends on cellular coverage and SIM connectivity. |
| Wi-Fi | Local prototype communication. | Limited suitability for large remote fields. |
| Bluetooth | Short-range configuration and testing. | Not appropriate as the primary long-range field link. |

### 9.2 Distributed Communication Model

A possible architecture is:

```mermaid
flowchart TB
    A["Monitoring Pole 1"] --> D["Central Gateway"]
    B["Monitoring Pole 2"] --> D
    C["Monitoring Pole 3"] --> D
    D --> E["Internet / Cellular Network"]
    E --> F["Farmer's Mobile Application"]
```

Each monitoring pole can send a compact event message containing relevant detection information.

### 9.3 Example Event Data

A conceptual detection message may contain:

```json
{
  "device_id": "BN_NODE_01",
  "event_id": "EVENT_0001",
  "timestamp": "2026-12-22T20:30:00",
  "angle_degrees": 120,
  "distance_m": 8.5,
  "zone": "CAUTION",
  "detection_status": "VALID",
  "battery_status": "NORMAL"
}
```

This is an illustrative message format, not a validated hardware output.

### 9.4 Communication Failure Handling

The monitoring unit should not depend entirely on successful internet communication.

Possible measures include:

- Local warning generation.
- Temporary event storage.
- Message retransmission.
- Gateway connectivity monitoring.
- Battery and system-health reporting.

This can help preserve important event information during temporary network interruptions.

---

## 10. Alert and Farmer Interaction Architecture

The alert subsystem communicates relevant events to the farmer.

The system aims to provide actionable information instead of generating an undifferentiated alarm for every sensor reading.

### 10.1 Local Alerts

Possible components:

- Buzzer.
- Siren.
- LED indicators.
- High-visibility warning lights.

The local warning can be activated according to the configured event priority.

### 10.2 Remote Alerts

Depending on communication availability, future versions may support:

- SMS notifications.
- Mobile application notifications.
- Web dashboard alerts.
- Gateway-based event monitoring.
- Historical event records.

### 10.3 Example Alert Information

An alert may contain:

```text
BHUMINETRAM ALERT

Monitoring Unit: BN_NODE_01
Detection Status: Valid
Direction: 120 degrees
Estimated Distance: 8.5 metres
Zone: CAUTION
Event Priority: Medium

Please inspect the reported area.
```

The exact information displayed will depend on the sensors, positioning accuracy, and communication architecture implemented.

---

## 11. Mechanical and Structural Architecture

The mechanical structure supports the electronics and allows the sensing assembly to operate in outdoor conditions.

### 11.1 Monitoring Pole

Each monitoring unit is planned around a vertical support structure.

Possible mounting elements include:

- Pole body.
- Sensor mounting platform.
- Rotating sensor assembly.
- Solar panel mounting bracket.
- Weather-resistant electronics enclosure.
- Battery enclosure.
- Cable management system.
- Ground mounting arrangement.

### 11.2 Mechanical Design Requirements

The structure should be designed for:

- Stability under wind loading.
- Suitable sensor mounting height.
- Protection against rain and dust.
- Resistance to corrosion.
- Secure electrical connections.
- Easy servicing and component replacement.
- Protection against accidental physical damage.

### 11.3 Sensor Mounting Height

The sensor mounting height must be selected according to crop height, terrain, target size, and sensor field of view.

The sensor should not be placed at an arbitrary height without considering vegetation obstruction.

Field testing will determine the most appropriate mounting configuration.

---

## 12. Multi-Pole Distributed Monitoring Architecture

One of the long-term objectives of BhumiNetram is to support multiple monitoring units across a larger agricultural area.

Instead of relying on one monitoring pole for every situation, the system can use several nodes positioned according to field geometry and coverage requirements.

### 12.1 Distributed Node Structure

Each monitoring node may contain:

- Local sensors.
- Scanning or positioning mechanism.
- Microcontroller.
- Solar power subsystem.
- Battery.
- Wireless communication module.
- Local alert indicators.

### 12.2 Multi-Node Advantages

- Coverage can be expanded gradually.
- Individual nodes can operate independently.
- Faults in one node may not disable every other node.
- Different field sections can be monitored separately.
- Event information can be collected centrally.

### 12.3 Node Identification

Each monitoring pole should have a unique device identifier.

Example:

```text
BN_NODE_01
BN_NODE_02
BN_NODE_03
BN_NODE_04
```

This allows the gateway to identify which monitoring unit generated an event.

### 12.4 Overlapping Coverage

Adjacent monitoring nodes may have overlapping sensing regions.

Overlapping coverage can help reduce blind spots, but it also creates the possibility of duplicate detections.

Future versions may include event correlation based on:

- Node identity.
- Timestamp.
- Approximate direction.
- Measured distance.
- Detection duration.

This can help the system recognize when multiple nodes may be observing the same event.

---

## 13. Software Architecture

The software is divided into logical modules to improve readability, debugging, and future expansion.

### 13.1 Proposed Software Modules

| Module | Responsibility |
|---|---|
| Sensor Manager | Initializes sensors and obtains measurements. |
| Motor Controller | Controls the scanning mechanism. |
| Position Manager | Tracks angular position. |
| Measurement Validator | Checks measurement quality. |
| Detection Engine | Determines whether an object is detected. |
| Filtering Engine | Reduces temporary and invalid detections. |
| Zone Manager | Assigns detection zones. |
| Alert Manager | Controls local warning outputs. |
| Communication Manager | Sends event messages. |
| Power Monitor | Tracks battery and power information. |
| Event Logger | Stores important monitoring events. |

### 13.2 Conceptual Firmware Structure

```text
BhumiNetram_Firmware/
│
├── main.ino
│
├── config/
│   └── system_config.h
│
├── sensors/
│   ├── sensor_manager.h
│   └── sensor_manager.cpp
│
├── scanning/
│   ├── motor_controller.h
│   └── motor_controller.cpp
│
├── detection/
│   ├── detection_engine.h
│   ├── measurement_filter.h
│   └── zone_manager.h
│
├── communication/
│   ├── communication_manager.h
│   └── event_protocol.h
│
├── alerts/
│   ├── alert_manager.h
│   └── alert_manager.cpp
│
└── power/
    ├── power_monitor.h
    └── power_monitor.cpp
```

This is a proposed software organization. Files will be introduced as the firmware is developed.

---

## 14. Complete System Operating Sequence

The intended system operating sequence is described below.

### Step 1 – Power Initialization

The solar-powered battery subsystem supplies regulated electrical power to the monitoring unit.

### Step 2 – Hardware Initialization

The controller initializes:

- Sensors.
- Motor driver.
- Position feedback.
- Communication module.
- Local alert devices.

### Step 3 – Scanning

The sensor assembly begins scanning the selected horizontal directions.

### Step 4 – Measurement Collection

At each scanning position, the system obtains the available sensor measurements.

### Step 5 – Measurement Validation

Invalid readings are rejected before they enter the detection pipeline.

### Step 6 – Detection Filtering

The controller evaluates the measurements over time to reduce false detections.

### Step 7 – Position Estimation

The valid distance reading is associated with the corresponding angular position.

### Step 8 – Zone Assignment

The detection is assigned to the configured monitoring zone.

### Step 9 – Alert Generation

The alert manager selects the required local warning and notification priority.

### Step 10 – Communication

The event information is transmitted to the gateway or receiver.

### Step 11 – Event Recording

The system records available event details for future monitoring and analysis.

### Step 12 – Continuous Monitoring

The monitoring process repeats according to the configured scanning and operating schedule.

---

## 15. System Reliability and Fault Handling

A field-oriented monitoring system must account for component failures and abnormal operating conditions.

Possible faults include:

| Fault | Possible System Response |
|---|---|
| Sensor disconnected | Report sensor fault and disable invalid measurements. |
| Motor positioning error | Stop or recalibrate scanning where supported. |
| Low battery | Enter an energy-saving mode and report low battery. |
| Communication failure | Store important events locally and retry transmission. |
| Controller restart | Reinitialize hardware and resume the configured operating mode. |
| Invalid measurements | Reject readings and report repeated sensor errors. |
| Excessive motor current | Trigger suitable electrical protection. |

The final fault-handling strategy will depend on the selected hardware.

A monitoring unit should distinguish between an absence of detected objects and a failure of the sensing system.

---

## 16. Safety Considerations

Safety is an important part of the BhumiNetram architecture.

The system is intended to use non-lethal warning methods.

Important design considerations include:

- Avoid exposed high-voltage deterrent circuits.
- Protect battery terminals and power connections.
- Use correctly rated electrical components.
- Prevent motor wiring from creating mechanical hazards.
- Secure the monitoring pole against falling.
- Protect outdoor electronics from moisture.
- Ensure warning devices do not create unnecessary hazards for people or animals.
- Provide manual power isolation for maintenance.

The system should be evaluated under relevant local safety and environmental requirements before field deployment.

---

## 17. Architecture Development Roadmap

The architecture will evolve through multiple engineering stages.

### Phase 1 – Basic Scanning Prototype

**Objective:** Demonstrate the fundamental scanning and detection concept.

Components may include:

- Arduino Uno.
- HC-SR04 ultrasonic sensor.
- SG90 servo motor.
- Buzzer.
- LED.
- Breadboard and jumper wires.

Expected demonstration:

- Controlled sensor movement.
- Distance measurement.
- Angular position association.
- Basic zone detection.
- Local warning.

### Phase 2 – Improved Embedded Architecture

**Objective:** Improve detection reliability and system organization.

Planned additions:

- Better positioning mechanism.
- Improved measurement filtering.
- Wireless communication.
- Event messages.
- Power monitoring.
- More robust mechanical assembly.

### Phase 3 – Solar-Powered Field-Oriented Unit

**Objective:** Develop an outdoor-capable monitoring pole.

Planned additions:

- Appropriate solar panel.
- Rechargeable battery.
- Charge controller.
- Power protection.
- Field-appropriate sensing technology.
- Weather-resistant enclosure.
- Long-range communication.

### Phase 4 – Multi-Node Agricultural Monitoring

**Objective:** Expand the architecture to multiple monitoring locations.

Planned additions:

- Multiple monitoring nodes.
- Central gateway.
- Node identification.
- Event aggregation.
- Coverage planning.
- Remote monitoring interface.

### Phase 5 – AI-Assisted Agricultural Protection

**Objective:** Introduce advanced detection and classification.

Potential additions:

- Camera-based object detection.
- Animal-category classification.
- Sensor fusion.
- Edge-AI processing.
- Detection analytics.
- Adaptive alert strategies.

---

## 18. Key Architectural Design Principles

BhumiNetram follows the following engineering principles:

### Modularity

Each subsystem should be independently testable and replaceable.

### Scalability

The architecture should support additional monitoring units without requiring a complete redesign.

### Energy Efficiency

Power consumption should be considered throughout sensor selection, scanning, processing, and communication design.

### Reliability

Detection and alert decisions should be based on validated measurements rather than individual unfiltered readings.

### Maintainability

Mechanical and electrical components should be accessible for inspection and replacement.

### Affordability

The design should consider the economic requirements of small and medium-scale farmers.

### Safety

The monitoring and deterrence approach should prioritize the safety of humans, animals, and the surrounding environment.

### Upgradeability

The architecture should allow future integration of improved sensors, communication technologies, and AI-based processing.

---

## 19. Current Architecture Status

The architecture described in this document represents the proposed engineering design of BhumiNetram.

The system is under development and will be implemented incrementally.

| Subsystem | Development Direction |
|---|---|
| Microcontroller | Initial embedded prototype. |
| Distance Sensing | Short-range prototype followed by field-suitable sensing evaluation. |
| 360-Degree Scanning | Initial servo-based demonstration followed by improved positioning. |
| Detection Algorithm | Basic filtering and zone classification. |
| Local Alerts | Buzzer and LED-based demonstration. |
| Solar Power | Energy-budget-based design and integration. |
| Wireless Communication | Prototype communication followed by long-range evaluation. |
| Multi-Node Network | Planned future development. |
| AI Classification | Planned advanced capability. |
| Farmer Dashboard | Planned future development. |

No untested range, accuracy, coverage, battery autonomy, or field-performance figures are claimed.

---

## 20. Conclusion

The BhumiNetram system architecture combines sensing, directional scanning, embedded processing, solar energy management, wireless communication, and alert generation into a modular agricultural monitoring platform.

Its central objective is to move beyond conventional boundary-focused protection and explore intelligent monitoring of selected areas within agricultural fields.

The architecture is designed to evolve from a simple tabletop prototype into a solar-powered field-oriented monitoring unit and eventually into a distributed multi-node agricultural protection network.

By separating the system into independently testable modules, BhumiNetram aims to support practical engineering development, easier maintenance, future upgrades, and systematic performance evaluation.

**BhumiNetram – Intelligent Eyes for Agricultural Protection**

**रक्षति कृषिं सर्वदा।**

*Protecting agriculture, always.*