# Danger Zone Detection Algorithm

## 1. Introduction

The Danger Zone Detection Algorithm is one of the core intelligent software components of BhumiNetram.

BhumiNetram is designed as a proposed solar-powered agricultural monitoring and crop-protection system that continuously observes the surrounding agricultural environment using suitable sensors and a rotating monitoring mechanism.

The system is intended to detect objects that may enter or approach a protected agricultural area.

However, simply detecting an object is not sufficient.

The system must also determine:

- How far the detected object is from the monitoring pole.
- In which direction the object is located.
- Whether the object is approaching a protected region.
- Whether the detected distance belongs to a safe, caution, or danger zone.
- Whether the detection should generate an alert.
- Whether the detection is persistent or potentially caused by environmental noise.

The Danger Zone Detection Algorithm processes sensor measurements and converts them into meaningful monitoring information.

It acts as the decision-making layer between the sensing subsystem and the alert-generation subsystem.

The algorithm will help BhumiNetram prioritize possible intrusion events and respond according to predefined monitoring conditions.

---

## 2. Objectives of the Danger Zone Algorithm

The main objectives of the algorithm are:

1. Process distance measurements received from sensors.
2. Associate measurements with scanning direction.
3. Identify possible objects in the monitored environment.
4. Calculate approximate object position relative to the monitoring pole.
5. Classify detected positions into predefined monitoring zones.
6. Reduce false detections caused by measurement noise.
7. Confirm persistent detection events.
8. Assign priority to detected events.
9. Generate suitable warning signals.
10. Transmit important event information to the communication subsystem.
11. Support multiple monitoring poles.
12. Provide a foundation for future intelligent intrusion classification.

---

## 3. Basic Concept of Detection Zones

BhumiNetram uses a distance-based monitoring concept.

The surrounding area of a monitoring pole can be divided into three conceptual zones:

1. Safe Zone.
2. Caution Zone.
3. Danger Zone.

These zones are defined using configurable distance thresholds.

The purpose of zone classification is to help the system determine the priority of a detected object.

For example, an object detected far from the protected region may require only monitoring.

An object detected closer to the protected region may require a warning.

An object detected inside the configured danger region may require immediate local alert generation.

The actual zone boundaries must be determined according to:

- Field dimensions.
- Monitoring-pole placement.
- Sensor capability.
- Crop arrangement.
- Protected-area geometry.
- Object movement.
- Required warning distance.

### 3.1 Safe Zone

The Safe Zone represents the outer monitoring region where an object may be detected but is not yet considered an immediate intrusion threat according to the configured rules.

Possible system behaviour:

- Record the detection.
- Continue monitoring.
- Avoid unnecessary high-priority alerts.
- Track repeated observations if supported.

### 3.2 Caution Zone

The Caution Zone represents an intermediate monitoring region.

An object entering this region may require additional attention.

Possible system behaviour:

- Generate a caution event.
- Activate a visual indicator.
- Record distance and direction.
- Increase monitoring frequency if energy and hardware constraints permit.
- Notify the farmer when configured.

### 3.3 Danger Zone

The Danger Zone represents the configured high-priority region.

An object detected inside this region may be treated as a possible agricultural intrusion.

Possible system behaviour:

- Activate a local buzzer or siren.
- Activate warning LEDs.
- Generate a high-priority event.
- Transmit an alert to the gateway.
- Record the detection direction and estimated distance.

The warning system should use non-lethal deterrent methods.

A distance measurement alone cannot confirm the identity or intention of the detected object.

---

## 4. Conceptual Zone Representation

The following diagram represents three distance-based monitoring regions around a monitoring pole.

```text
                  SAFE ZONE
           _______________________
        .-'                       '-.
      .'       CAUTION ZONE          '.
     /       _______________           \
    /      .'               '.          \
   |      /    DANGER ZONE    \          |
   |     |                     |         |
   |     |          P          |         |
   |     |     Monitoring      |         |
   |     |        Pole         |         |
   |      \                   /          |
    \       '---------------'           /
     \                                  /
      '.                              .'
        '-._______________________.-'

P = BhumiNetram Monitoring Pole
```

This is a conceptual representation.

Actual monitoring coverage will depend on sensor field of view, installation height, mechanical scanning, obstacles, terrain, and the placement of multiple monitoring poles.

The zones are not necessarily perfect circles in a real agricultural field.

---

## 5. Distance-Based Zone Classification

The basic algorithm uses measured distance to determine the monitoring zone.

Let:

- \(D\) = Measured distance of the detected object.
- \(D_1\) = Inner danger-zone boundary.
- \(D_2\) = Outer caution-zone boundary.

Assume:

\[
D_1 < D_2
\]

The initial classification logic is:

\[
Zone(D)=
\begin{cases}
DANGER, & D \leq D_1\\
CAUTION, & D_1 < D \leq D_2\\
SAFE, & D > D_2
\end{cases}
\]

This is a basic distance-based model.

The actual implementation should also consider the sensor's valid measurement range and configured monitoring boundary.

### 5.1 Illustrative Thresholds

Assume the following example configuration:

- Danger threshold = 3 metres.
- Caution threshold = 8 metres.
- Safe region = Beyond 8 metres within the monitored range.

| Measured Distance | Zone | Priority |
|---|---|---|
| 1.5 m | Danger | High |
| 2.8 m | Danger | High |
| 4.5 m | Caution | Medium |
| 7.0 m | Caution | Medium |
| 9.5 m | Safe | Low |

These values are illustrative only.

They are not finalized BhumiNetram detection specifications.

Actual thresholds must be configured according to the selected sensor and agricultural-field layout.

---

## 6. Sensor Input and Distance Validation

Before assigning a zone, the algorithm must verify whether the sensor measurement is valid.

Distance sensors may generate:

- Valid distance readings.
- No-object readings.
- Out-of-range readings.
- Invalid measurements.
- Sudden measurement fluctuations.
- Environmental interference.

The algorithm should not treat every received sensor value as a valid object detection.

### 6.1 Measurement Validation

A distance measurement can be considered valid only when it satisfies the selected sensor's operating conditions.

A generic validation rule is:

\[
D_{min} \leq D_{measured} \leq D_{max}
\]

Where:

- \(D_{min}\) = Minimum valid sensor distance.
- \(D_{max}\) = Maximum valid sensor distance.

These values must come from the selected sensor's specifications and practical calibration.

For example, the HC-SR04 ultrasonic sensor is commonly specified for approximately 2 cm to 4 m under suitable conditions.

It should not be assumed to detect objects at tens of metres.

### 6.2 Invalid Measurement Handling

If a reading is invalid:

1. Reject the reading.
2. Do not immediately generate a new intrusion event.
3. Record a sensor-status error if necessary.
4. Continue the next measurement cycle.
5. Check whether repeated invalid readings indicate a sensor fault.

This prevents invalid measurements from unnecessarily activating the alert system.

---

## 7. Integration with 360-Degree Scanning

The danger-zone algorithm must work together with the 360-degree scanning subsystem.

A rotating sensor may collect distance measurements at different angular positions.

Each measurement should be associated with the angle at which it was acquired.

Let:

- \(D\) = Measured distance.
- \(\theta\) = Scanning angle.

The sensor produces a measurement pair:

\[
M=(D,\theta)
\]

For example:

| Scan Angle | Measured Distance |
|---|---|
| 0° | 9.2 m |
| 45° | 7.5 m |
| 90° | 5.2 m |
| 135° | 2.8 m |
| 180° | No valid detection |
| 225° | 8.5 m |
| 270° | 6.4 m |
| 315° | 9.0 m |

The algorithm processes the measurements and assigns an appropriate monitoring zone to each valid observation.

The actual achievable angles and angular resolution depend on the selected mechanical system and sensor configuration.

### 7.1 Angle and Distance Relationship

The scanning angle identifies the direction of the measurement relative to the monitoring pole.

Distance indicates how far the detected object is from the sensor.

Together, these measurements provide an approximate polar-coordinate representation.

\[
P=(D,\theta)
\]

This allows the algorithm to estimate the object's relative position.

---

## 8. Polar-to-Cartesian Coordinate Conversion

For further processing, polar coordinates can be converted into Cartesian coordinates.

The equations are:

\[
x=D\cos(\theta)
\]

\[
y=D\sin(\theta)
\]

Where:

- \(x\) = Horizontal position along the reference axis.
- \(y\) = Position along the perpendicular axis.
- \(D\) = Measured distance.
- \(\theta\) = Scanning angle.

The angle must be converted into radians when using mathematical functions that expect radians.

\[
\theta_{rad}=\theta_{deg}\times\frac{\pi}{180}
\]

### Example

Suppose:

- Distance = 4 metres.
- Angle = 90 degrees.

Then:

\[
x=4\cos(90^\circ)=0
\]

\[
y=4\sin(90^\circ)=4
\]

Therefore:

\[
P=(0,4)
\]

The object is approximately four metres away along the positive Y direction in the selected coordinate system.

### Why Coordinate Conversion Is Useful

It can help:

- Visualize detected object positions.
- Compare detections from different scanning angles.
- Build a field-monitoring map.
- Estimate relative object movement.
- Support future tracking algorithms.

A single pole provides a position relative to that pole, not an automatically verified global GPS coordinate.

---

## 9. Direction Estimation

The direction of a detected object is determined using the scanning angle.

For example:

| Angle | Approximate Direction |
|---|---|
| 0° | Reference direction |
| 45° | Diagonal direction |
| 90° | Perpendicular direction |
| 135° | Opposite diagonal |
| 180° | Opposite reference direction |
| 225° | Opposite diagonal |
| 270° | Opposite perpendicular |
| 315° | Diagonal direction |

The exact compass-direction labels depend on how the monitoring pole is physically oriented during installation.

The algorithm should use a consistent reference direction.

For example, the installation process may define 0° as the direction facing north.

However, accurate compass-based orientation requires a suitable orientation sensor or a properly calibrated mechanical reference.

A servo command angle alone should not be assumed to represent the actual physical direction if the mechanism has backlash, slipping, or positioning errors.

---

## 10. Detection Filtering and Noise Reduction

Raw sensor readings may contain errors.

Environmental conditions such as:

- Wind.
- Rain.
- Dust.
- Vegetation movement.
- Irregular object surfaces.
- Sensor vibration.
- Electrical interference.

may affect measurements.

If every raw reading is processed directly, the system may generate false alerts.

Therefore, filtering is an important part of the algorithm.

### 10.1 Moving Average Filter

A moving average filter calculates the average of recent measurements.

\[
D_{avg}=\frac{D_1+D_2+\cdots+D_n}{n}
\]

Where:

- \(D_1,D_2,\ldots,D_n\) are valid recent readings.
- \(n\) is the number of samples.

Example:

Suppose the sensor records:

- 4.8 m
- 5.0 m
- 4.9 m
- 5.1 m
- 5.0 m

Then:

\[
D_{avg}=\frac{4.8+5.0+4.9+5.1+5.0}{5}
\]

\[
D_{avg}=4.96m
\]

The filtered distance is approximately 4.96 metres.

### 10.2 Median Filter

A median filter selects the middle value after sorting the measurements.

Example:

Measurements:

\[
[4.8,5.0,15.0,4.9,5.1]
\]

Sorted measurements:

\[
[4.8,4.9,5.0,5.1,15.0]
\]

Median:

\[
D_{median}=5.0m
\]

The median filter can reduce the influence of an isolated abnormal reading.

### 10.3 Filter Selection

| Filter | Purpose |
|---|---|
| Moving Average | Smooths small fluctuations |
| Median Filter | Reduces isolated abnormal measurements |
| Exponential Moving Average | Smooths measurements using weighted history |
| Threshold Validation | Rejects measurements outside valid limits |

The appropriate filter depends on sensor behaviour and the response time required by the application.

Filtering should not introduce excessive delay into critical detection events.

---

## 11. Persistent Detection Confirmation

A single measurement should not always be treated as a confirmed intrusion.

A temporary sensor disturbance may generate one abnormal reading.

To reduce false alarms, BhumiNetram may use a persistence-based detection method.

### 11.1 Consecutive Detection Logic

Assume the algorithm requires multiple valid detections before confirming an event.

For example:

- Sample 1: Object detected.
- Sample 2: Object detected.
- Sample 3: Object detected.

After three valid detections within the configured time window, the event may be marked as confirmed.

The number of required detections and confirmation window must be determined through experiments.

### 11.2 Detection Confirmation Flow

```mermaid id="8kq2tm"
flowchart TD
    A[Read Sensor Measurement] --> B{Valid Measurement?}
    B -->|No| C[Reject Measurement]
    C --> A
    B -->|Yes| D[Apply Filter]
    D --> E{Object Within Monitoring Boundary?}
    E -->|No| F[Continue Monitoring]
    E -->|Yes| G[Update Detection Counter]
    G --> H{Confirmation Threshold Reached?}
    H -->|No| A
    H -->|Yes| I[Confirm Detection Event]
    I --> J[Classify Zone]
```

The algorithm should be designed so that persistence filtering does not unnecessarily delay urgent alerts.

---

## 12. Hysteresis for Stable Zone Classification

When an object moves near a zone boundary, small measurement fluctuations may repeatedly change its classification.

For example:

- 3.0 m: Danger.
- 3.1 m: Caution.
- 2.9 m: Danger.
- 3.2 m: Caution.

This may cause repeated alert activation and deactivation.

To reduce this behaviour, the algorithm can use hysteresis.

Hysteresis introduces separate thresholds for entering and leaving a zone.

### Example

Assume:

- Danger-entry threshold = 3.0 m.
- Danger-exit threshold = 3.5 m.

An object enters the danger state when its filtered distance becomes 3.0 m or less.

Once classified as danger, it remains in that state until its distance exceeds 3.5 m for the required number of valid measurements.

This prevents rapid switching around the boundary.

### Hysteresis Logic

```mermaid id="h4pm1c"
flowchart TD
    A[Read Filtered Distance] --> B{Current State?}
    B -->|Outside Danger| C{Distance <= Entry Threshold?}
    C -->|Yes| D[Enter Danger State]
    C -->|No| E[Keep Current State]
    B -->|Inside Danger| F{Distance > Exit Threshold?}
    F -->|Yes| G[Exit Danger State]
    F -->|No| H[Remain in Danger State]
```

Hysteresis values should be calibrated according to sensor accuracy, environmental conditions, and required alert response.

---

## 13. Event Priority Classification

Different detection conditions may require different response priorities.

The algorithm can assign a priority level to each confirmed event.

### Proposed Priority Levels

| Priority | Condition | System Response |
|---|---|---|
| Low | Object detected in safe region | Record or continue monitoring |
| Medium | Object detected in caution region | Caution indicator and optional notification |
| High | Object detected in danger region | Immediate local warning and high-priority alert |
| Fault | Sensor or device abnormality | Record fault and report device status |

Priority classification is based on configured rules and available measurements.

It should not be interpreted as a reliable assessment of animal species or actual threat intention.

### 13.1 Event Priority Score

A future implementation may use a numerical score.

For example:

\[
PriorityScore=W_dS_d+W_pS_p+W_tS_t
\]

Where:

- \(S_d\) = Distance-related score.
- \(S_p\) = Persistence-related score.
- \(S_t\) = Time-related score.
- \(W_d,W_p,W_t\) = Selected weighting factors.

The score may help prioritize events.

However, the weights and scoring ranges must be defined and validated experimentally.

A simple threshold-based algorithm is preferable for the first prototype.

---

## 14. Multiple Detection Handling

An agricultural field may contain more than one moving or stationary object.

The system may therefore receive multiple detection events during different scanning cycles.

The algorithm should maintain separate detection records whenever the hardware and sensing arrangement can distinguish the observations.

### Example

| Object Observation | Distance | Direction | Zone |
|---|---:|---:|---|
| Observation A | 2.5 m | 45° | Danger |
| Observation B | 5.5 m | 120° | Caution |
| Observation C | 9.0 m | 270° | Safe |

The system can prioritize Observation A because it belongs to the danger zone.

However, a rotating single-distance sensor may not reliably identify or continuously track multiple objects.

It may observe different objects in different scan directions without knowing whether they are the same object.

Reliable multi-object tracking requires suitable sensing capability and tracking logic.

### Future Improvement

Future versions may use:

- Camera-based object detection.
- Radar-based tracking.
- Sensor fusion.
- Object tracking algorithms.
- Multiple sensing units.

These additions can help distinguish and track individual objects.

---

## 15. Direction-Aware Danger Zone Detection

A distance-only circular-zone model may not represent the actual protected area of an agricultural field.

For example, a monitoring pole may be installed near one boundary.

The area behind the pole may not need the same monitoring threshold as the agricultural area in front of it.

Therefore, future versions may use direction-aware zones.

### 15.1 Angular Sector Configuration

The surrounding area may be divided into angular sectors.

For example:

- Sector A: 0°–90°.
- Sector B: 90°–180°.
- Sector C: 180°–270°.
- Sector D: 270°–360°.

Each sector may have its own distance threshold.

### 15.2 Sector-Based Thresholds

An illustrative configuration:

| Sector | Danger Threshold | Caution Threshold |
|---|---:|---:|
| A | 3 m | 8 m |
| B | 4 m | 9 m |
| C | 2.5 m | 7 m |
| D | 3.5 m | 8.5 m |

These are example values, not final field specifications.

### 15.3 Sector-Based Classification

\[
Zone(D,\theta)=
\begin{cases}
DANGER, & D\leq D_{danger}(\theta)\\
CAUTION, & D\leq D_{caution}(\theta)\\
SAFE, & \text{otherwise}
\end{cases}
\]

This approach can better represent irregular agricultural boundaries.

It also creates an opportunity to configure different monitoring priorities for different parts of a field.

---

## 16. Field Boundary and Protected-Area Awareness

The monitoring system should distinguish between simple distance from a pole and actual position relative to the protected agricultural region.

These are not always the same.

For example, an object may be close to the monitoring pole but outside the agricultural field.

Another object may be farther from the pole but already inside the protected crop region.

Therefore, distance from the pole alone cannot always determine whether an object has entered the agricultural field.

### Proposed Improvement

The system may use a field-specific configuration containing:

- Monitoring-pole reference position.
- Field boundary.
- Protected crop region.
- Directional monitoring limits.
- Entry and warning boundaries.
- Sensor coverage limitations.

If a sufficiently accurate relative position is available, the algorithm may compare that position with the configured field boundary.

### Important Limitation

A single distance measurement and scanning angle provide only a relative observation.

Reliable field-boundary classification requires an accurately surveyed reference arrangement and sufficient sensor coverage.

---

## 17. Algorithm Workflow

The complete danger-zone algorithm may operate through the following sequence:

1. Initialize the sensor and scanning mechanism.
2. Read the current scanning angle.
3. Acquire a distance measurement.
4. Validate the sensor reading.
5. Apply the selected filtering method.
6. Check the configured monitoring boundary.
7. Confirm persistent detection where required.
8. Associate the detection with its scanning angle.
9. Estimate relative object position.
10. Identify the applicable angular sector.
11. Apply the corresponding zone thresholds.
12. Classify the observation.
13. Assign event priority.
14. Generate an appropriate local response.
15. Transmit the event to the communication subsystem.
16. Record the event for future analysis.
17. Continue the monitoring cycle.

### Complete Algorithm Flowchart

```mermaid id="v91d0c"
flowchart TD
    A[System Initialization] --> B[Initialize Sensors and Motor]
    B --> C[Read Scanning Angle]
    C --> D[Acquire Distance]
    D --> E{Measurement Valid?}
    E -->|No| F[Record Invalid Reading]
    F --> C
    E -->|Yes| G[Apply Noise Filtering]
    G --> H{Object Detected?}
    H -->|No| C
    H -->|Yes| I[Confirm Persistent Detection]
    I --> J{Detection Confirmed?}
    J -->|No| C
    J -->|Yes| K[Estimate Relative Position]
    K --> L[Identify Angular Sector]
    L --> M[Apply Zone Thresholds]
    M --> N[Classify Monitoring Zone]
    N --> O[Assign Event Priority]
    O --> P[Generate Local Response]
    P --> Q[Transmit Alert]
    Q --> R[Record Event]
    R --> C
```

---

## 18. Pseudocode

The following pseudocode represents the proposed software logic.

```text
START

Initialize sensors
Initialize scanning mechanism
Initialize communication module
Initialize alert system

Load zone thresholds
Load detection confirmation settings
Load sensor validation limits

WHILE system is operating:

    Read current scanning angle

    Acquire distance measurement

    IF measurement is invalid:

        Record sensor reading error
        Continue scanning

    Apply distance filtering

    IF no object is detected:

        Continue scanning

    Update detection confirmation counter

    IF detection is not confirmed:

        Continue scanning

    Calculate relative object position

    Identify angular sector

    Load thresholds for the selected sector

    IF distance <= danger threshold:

        Zone = DANGER
        Priority = HIGH

    ELSE IF distance <= caution threshold:

        Zone = CAUTION
        Priority = MEDIUM

    ELSE:

        Zone = SAFE
        Priority = LOW

    Apply hysteresis rules

    IF Zone = DANGER:

        Activate high-priority local warning
        Generate danger event

    ELSE IF Zone = CAUTION:

        Activate caution indicator
        Generate caution event

    ELSE:

        Record normal observation

    IF event requires communication:

        Send event to gateway

    Record event information

END WHILE

STOP
```

---

## 19. Example Arduino Implementation

The following example demonstrates a basic distance-based zone-classification function.

It is intended for initial software testing and does not represent the complete BhumiNetram algorithm.

```cpp
#define DANGER_THRESHOLD 300
#define CAUTION_THRESHOLD 800

#define BUZZER_PIN 8
#define GREEN_LED 9
#define YELLOW_LED 10
#define RED_LED 11

enum Zone {
  SAFE,
  CAUTION,
  DANGER,
  INVALID
};

Zone classifyZone(float distanceCm) {

  if (distanceCm <= 0) {
    return INVALID;
  }

  if (distanceCm <= DANGER_THRESHOLD) {
    return DANGER;
  }

  if (distanceCm <= CAUTION_THRESHOLD) {
    return CAUTION;
  }

  return SAFE;
}

void setup() {

  Serial.begin(9600);

  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

}

void loop() {

  // Example distance input.
  // Replace this with actual sensor measurements.

  float distanceCm = 250;

  Zone currentZone = classifyZone(distanceCm);

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);

  switch (currentZone) {

    case SAFE:

      digitalWrite(GREEN_LED, HIGH);
      digitalWrite(BUZZER_PIN, LOW);

      Serial.println("SAFE ZONE");

      break;

    case CAUTION:

      digitalWrite(YELLOW_LED, HIGH);
      digitalWrite(BUZZER_PIN, LOW);

      Serial.println("CAUTION ZONE");

      break;

    case DANGER:

      digitalWrite(RED_LED, HIGH);
      digitalWrite(BUZZER_PIN, HIGH);

      Serial.println("DANGER ZONE");

      break;

    case INVALID:

      digitalWrite(BUZZER_PIN, LOW);

      Serial.println("INVALID MEASUREMENT");

      break;
  }

  delay(100);
}
```

### Code Explanation

**Step 1: Define Thresholds**

The danger and caution thresholds are defined in centimetres.

**Step 2: Define Zone States**

The `Zone` enumeration provides four possible states:

- SAFE
- CAUTION
- DANGER
- INVALID

**Step 3: Classification Function**

The `classifyZone()` function receives a distance measurement and determines the corresponding zone.

**Step 4: Alert Indication**

The system activates the appropriate LED and buzzer output.

**Step 5: Sensor Integration**

The example currently uses a sample distance value.

In the actual prototype, this value must come from a properly validated sensor-reading function.

The example also does not yet implement filtering, persistence, hysteresis, directional sectors, or wireless transmission.

The buzzer and other higher-current loads must use suitable driver circuitry rather than being powered directly from a microcontroller GPIO pin.

---

## 20. Integration with Other BhumiNetram Modules

The Danger Zone Detection Algorithm connects several subsystems.

### 20.1 Distance Detection Module

Provides distance measurements from the selected sensor.

### 20.2 360-Degree Scanning Module

Provides the scanning angle associated with each measurement.

### 20.3 Microcontroller

Executes the zone-classification and event-processing logic.

### 20.4 Alert System

Activates the configured visual and audible warning devices.

### 20.5 Wireless Communication

Transmits intrusion information to the central gateway and remote monitoring system.

### 20.6 Battery Management System

Provides available battery-status information that may influence non-essential system operations.

### Integration Architecture

```mermaid id="2mj1d9"
flowchart TD
    A[Distance Sensor] --> D[Microcontroller]
    B[Scanning Mechanism] --> D
    C[Sensor Validation and Filtering] --> D
    D --> E[Danger Zone Algorithm]
    E --> F[Zone Classification]
    F --> G[Alert System]
    F --> H[Wireless Communication]
    I[Battery Status] --> D
    H --> J[Central Gateway]
    J --> K[Farmer Notification]
```

---

## 21. False Alarm Reduction

False alarms are an important challenge in outdoor agricultural monitoring.

The system may detect unwanted movements or generate abnormal measurements because of environmental conditions.

Potential sources include:

- Moving leaves.
- Tall grass.
- Rain.
- Dust.
- Birds.
- Small animals.
- Sensor vibration.
- Mechanical movement.
- Electrical noise.

### Proposed False Alarm Reduction Techniques

**1. Measurement Filtering**

Use median or moving-average filtering to reduce measurement noise.

**2. Persistent Detection**

Require suitable confirmation before generating an event.

**3. Hysteresis**

Avoid rapid switching between danger and caution states.

**4. Directional Configuration**

Use field-specific angular sectors and monitoring boundaries.

**5. Sensor Fusion**

Combine different sensing technologies when appropriate.

**6. Event Validation**

Evaluate repeated observations and available sensor information before assigning a high-priority event.

**7. Environmental Calibration**

Test sensor behaviour under actual agricultural conditions.

The system should avoid claiming that false alarms can be completely eliminated.

---

## 22. Sensor Fusion for Improved Detection

A single sensor may not provide sufficient information to distinguish all objects and environmental disturbances.

Future versions may combine different sensing technologies.

Possible sensors include:

- Ultrasonic distance sensors.
- LiDAR sensors.
- Radar sensors.
- PIR motion sensors.
- Cameras.

### Example Sensor Fusion Architecture

```mermaid id="0r2e7f"
flowchart TD
    A[Ultrasonic or LiDAR] --> D[Sensor Fusion Layer]
    B[Radar Sensor] --> D
    C[Camera] --> D
    D --> E[Detection Validation]
    E --> F[Object Information]
    F --> G[Danger Zone Algorithm]
    G --> H[Alert System]
```

### Benefits

- Better detection validation.
- Reduced dependence on a single sensor.
- Additional information about detected objects.
- Potential improvement in environmental robustness.
- Foundation for future classification algorithms.

### Important Limitation

Different sensors have different fields of view, measurement characteristics, and response times.

Their observations must be properly synchronized and calibrated before combining them.

---

## 23. Future AI-Based Object Classification

The initial danger-zone algorithm is primarily distance-based.

It determines the monitoring zone using distance, direction, and configured boundaries.

It does not independently identify the detected object as a human, cow, nilgai, wild boar, or another animal.

Future versions may integrate computer vision and machine-learning models.

### Possible AI Functions

- Detect animals in camera images.
- Classify selected animal categories.
- Distinguish humans from animals.
- Estimate object movement.
- Track objects across multiple observations.
- Improve intrusion-event prioritization.

### Proposed Future Architecture

```mermaid id="q2j4e1"
flowchart TD
    A[Camera Sensor] --> C[Image Processing]
    B[Distance Sensor] --> D[Distance Estimation]
    C --> E[AI Object Detection]
    D --> F[Position Information]
    E --> G[Object Classification]
    F --> H[Danger Zone Algorithm]
    G --> H
    H --> I[Intelligent Alert System]
```

AI-based classification will require suitable training data, model validation, adequate processing hardware, and testing under real agricultural conditions.

It should be treated as a future development stage rather than an already implemented capability.

---

## 24. Multi-Pole Danger Zone Coordination

Future BhumiNetram deployments may contain several monitoring poles.

Each pole may independently perform zone classification.

The central gateway may combine events received from different nodes.

For example:

| Node | Distance | Direction | Zone |
|---|---:|---:|---|
| BN_NODE_01 | 7.5 m | 90° | Caution |
| BN_NODE_02 | 2.5 m | 45° | Danger |
| BN_NODE_03 | 5.0 m | 180° | Caution |

The gateway can prioritize the high-priority event from BN_NODE_02.

### Benefits

- Centralized event monitoring.
- Better understanding of field activity.
- Identification of the reporting monitoring pole.
- Easier event history management.
- Foundation for future field-level mapping.

### Important Consideration

Observations from different poles must not automatically be treated as different objects.

Two poles may observe the same object.

Future multi-pole tracking requires suitable time synchronization, coordinate calibration, and data-association algorithms.

---

## 25. Performance Evaluation

The algorithm should be tested using measurable performance parameters.

| Parameter | Purpose |
|---|---|
| Detection Accuracy | Evaluates correctness of object detection |
| Zone Classification Accuracy | Evaluates correct zone assignment |
| False Alarm Rate | Measures incorrect alert generation |
| Missed Detection Rate | Measures undetected test events |
| Response Time | Measures time from detection to alert |
| Distance Error | Measures difference from reference distance |
| Angular Error | Measures direction-estimation error |
| Event Delivery Rate | Measures successful communication of generated events |

### 25.1 Distance Error

\[
Error_D=|D_{measured}-D_{reference}|
\]

### 25.2 Mean Absolute Error

For multiple measurements:

\[
MAE=\frac{1}{N}\sum_{i=1}^{N}|D_i-\hat{D_i}|
\]

Where:

- \(D_i\) = Reference distance.
- \(\hat{D_i}\) = Measured distance.
- \(N\) = Number of test observations.

### 25.3 False Alarm Rate

A simple false-alarm rate can be calculated as:

\[
FAR(\%)=
\frac{\text{False Alerts}}
{\text{Total Alert Events}}
\times100
\]

The precise definition should be documented consistently during testing.

---

## 26. Experimental Testing Plan

The algorithm should be validated under controlled conditions before agricultural field deployment.

### Experiment 1: Distance-Based Classification

**Objective:** Verify correct zone assignment.

Procedure:

1. Configure danger and caution thresholds.
2. Place a test target at known distances.
3. Record sensor measurements.
4. Run the classification algorithm.
5. Compare the output with expected zones.
6. Repeat the experiment.

### Experiment 2: Boundary Testing

**Objective:** Evaluate behaviour near zone boundaries.

Procedure:

1. Place a test target near the danger threshold.
2. Record repeated distance measurements.
3. Move the target slightly around the threshold.
4. Observe state transitions.
5. Evaluate the hysteresis configuration.

### Experiment 3: Noise Filtering

**Objective:** Compare raw and filtered measurements.

Procedure:

1. Collect repeated sensor readings.
2. Introduce controlled measurement disturbances where safe.
3. Apply selected filters.
4. Compare the results.
5. Evaluate response delay and measurement stability.

### Experiment 4: Direction Estimation

**Objective:** Evaluate the scanning-angle measurement.

Procedure:

1. Place a target at known angular positions.
2. Operate the scanning mechanism.
3. Record the commanded and measured mechanical angles.
4. Compare the estimated direction with the reference.
5. Evaluate mechanical positioning errors.

### Experiment 5: False Alarm Evaluation

**Objective:** Evaluate detection behaviour in an outdoor-like environment.

Procedure:

1. Test under different lighting and environmental conditions.
2. Record detections caused by vegetation or other disturbances.
3. Identify false alerts.
4. Modify filtering and confirmation settings.
5. Repeat the evaluation.

### Experiment 6: End-to-End Alert Testing

**Objective:** Verify complete event processing.

Procedure:

1. Generate a controlled test detection.
2. Verify sensor measurement.
3. Verify zone classification.
4. Verify local warning activation.
5. Verify wireless packet generation.
6. Verify gateway reception.
7. Record total alert response time.

---

## 27. Limitations of the Initial Algorithm

The first version of the Danger Zone Detection Algorithm will have certain limitations.

1. It relies on the selected distance sensor's capabilities.
2. It cannot independently identify animal species.
3. A single scanning sensor may not continuously track multiple objects.
4. Mechanical positioning errors may affect direction estimation.
5. Environmental obstacles may create blind spots.
6. Distance-based zones may not accurately represent irregular field boundaries.
7. Measurement filtering may introduce response delay.
8. Wireless communication may fail temporarily.
9. The actual detection performance must be validated in field conditions.
10. Multiple monitoring poles require careful coverage planning.

These limitations will guide future engineering improvements.

---

## 28. Future Development Scope

Future versions of the algorithm may include:

- Adaptive zone thresholds.
- Field-boundary-aware classification.
- Direction-specific danger zones.
- Multi-object tracking.
- Camera-based animal recognition.
- Radar and LiDAR sensor fusion.
- Predictive movement analysis.
- Intelligent false-alarm reduction.
- Energy-aware scanning schedules.
- Multi-pole event coordination.
- GIS-based field visualization.
- Advanced AI-based intrusion detection.

The long-term objective is to develop a reliable and adaptable agricultural monitoring algorithm that can operate under different field conditions.

---

## 29. Current Development Status

The Danger Zone Detection Algorithm is currently in the conceptual design and software-planning stage.

The initial implementation is planned around distance-based classification using predefined safe, caution, and danger thresholds.

The proposed algorithm also includes measurement validation, filtering, persistent detection, direction association, event prioritization, and alert generation.

Advanced features such as adaptive thresholds, multiple-object tracking, AI-based animal classification, and field-boundary-aware detection are planned as future development possibilities.

Actual detection accuracy, response time, angular accuracy, and false-alarm performance will be determined through practical prototype testing.

No unverified detection or classification performance is claimed.

---

## 30. Conclusion

The Danger Zone Detection Algorithm is the decision-making component of BhumiNetram.

It processes distance measurements and scanning-angle information to determine the monitoring zone associated with a detected object.

Through configurable thresholds, measurement filtering, persistent detection confirmation, hysteresis, and event prioritization, the algorithm aims to provide a more stable and meaningful intrusion-monitoring response.

Its integration with the 360-degree scanning subsystem, distance-detection module, alert system, wireless communication, and battery-management subsystem creates the foundation for an intelligent agricultural monitoring architecture.

Future improvements involving sensor fusion, computer vision, object tracking, and field-boundary-aware analysis may further enhance the system.

**BhumiNetram — Intelligent Eyes for Agricultural Protection.**

*रक्षति कृषिं सर्वदा।*