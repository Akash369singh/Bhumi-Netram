# 360-Degree Scanning System

## 1. Introduction

The 360-Degree Scanning System is one of the core functional modules of BhumiNetram.

The primary objective of this module is to observe the surrounding agricultural environment in multiple directions using a sensor assembly mounted on a rotating mechanism.

Traditional monitoring arrangements often depend on fixed sensors that observe only a limited portion of the surrounding area. BhumiNetram proposes a rotating sensor arrangement that can sequentially inspect different angular directions around a monitoring pole.

By combining distance measurements with angular-position information, the system can estimate the approximate direction and relative location of a detected object.

The scanning mechanism is controlled by the microcontroller, which coordinates motor movement, sensor measurements, angle tracking, and detection processing.

The initial prototype will demonstrate limited-angle scanning using a servo motor. A more advanced 360-degree mechanism will be developed using a suitable motor and position-feedback system.

---

## 2. Objective of 360-Degree Scanning

The main objectives are:

1. Observe the surroundings in multiple directions.
2. Reduce dependence on a single fixed-direction sensor.
3. Collect distance measurements at different angular positions.
4. Estimate the approximate direction of detected objects.
5. Support configurable detection zones.
6. Provide directional information for intrusion alerts.
7. Enable future integration with multiple monitoring poles.
8. Develop a scanning mechanism suitable for outdoor agricultural environments.

The purpose is not simply to rotate a sensor continuously. The system must associate every valid measurement with a reliable angular position.

---

## 3. Basic Working Principle

The proposed scanning assembly consists of a distance sensor mounted on a mechanically rotating platform.

The microcontroller controls the scanning mechanism and collects measurements at selected angular positions.

The basic operating sequence is:

1. The scanning mechanism moves to a selected angle.
2. The mechanism stabilizes at that position.
3. The sensor performs a distance measurement.
4. The microcontroller validates the measurement.
5. The distance and angular position are recorded together.
6. The scanning mechanism moves to the next position.
7. The process repeats until the required angular coverage is completed.

A simplified measurement can be represented as:

\[
M_i = (r_i,\theta_i)
\]

Where:

- \(M_i\) = Individual scanning measurement.
- \(r_i\) = Measured distance.
- \(\theta_i\) = Angular position.

A collection of such measurements forms a representation of the surroundings.

---

## 4. Conceptual System Architecture

```mermaid
flowchart TD
    A[Microcontroller] --> B[Motor Driver]
    B --> C[Rotating Platform]
    C --> D[Mounted Distance Sensor]
    D --> E[Distance Measurement]
    F[Position Feedback] --> A
    E --> A
    A --> G[Angle and Distance Mapping]
    G --> H[Detection Algorithm]
    H --> I[Threat Zone Evaluation]
    I --> J[Alert and Communication]
```

The microcontroller acts as the main coordinator.

The motor driver provides the electrical interface required to operate the scanning motor. The position-feedback mechanism helps determine the actual angular position of the sensor assembly.

---

## 5. Mechanical Scanning Structure

The mechanical structure supports the sensor and allows it to rotate around the monitoring pole.

### 5.1 Main Components

The proposed scanning assembly may include:

- Mounting pole.
- Rotating platform.
- Sensor mounting bracket.
- Motor or geared drive mechanism.
- Bearings or rotational support.
- Position-feedback mechanism.
- Protective enclosure.
- Cable-management arrangement.

The mechanical structure must maintain stability during repeated movement and should protect the sensor from environmental exposure.

### 5.2 Rotating Sensor Head

<AsyncImage query="rotating ultrasonic sensor servo motor robotics pan tilt scanning mechanism electronics prototype" aspectRatio="16:9" width="100%"/>

The rotating sensor head carries the distance sensor and moves it through different angular positions.

For the initial prototype, a lightweight sensor bracket can be mounted on a servo motor.

For future outdoor deployment, the assembly may require a more robust geared motor, stepper motor, suitable bearings, and weather-resistant mechanical housing.

### 5.3 Mechanical Design Requirements

The scanning mechanism should satisfy the following requirements:

1. Stable mounting.
2. Repeatable angular positioning.
3. Low mechanical vibration.
4. Appropriate motor torque.
5. Protection against dust and moisture.
6. Controlled cable movement.
7. Minimum unnecessary mechanical friction.
8. Suitable operating speed.
9. Resistance to repeated operating cycles.
10. Ease of maintenance.

The motor must be selected after considering the weight of the sensor assembly, mounting dimensions, friction, wind loading, and required scanning speed.

---

## 6. Motor Selection

Motor selection directly affects scanning accuracy, speed, power consumption, and mechanical reliability.

Different motor types may be used depending on the development stage.

### 6.1 SG90 Servo Motor

<AsyncImage query="SG90 micro servo motor blue robotics electronics" aspectRatio="5:4" width="100%"/>

The SG90 servo motor is suitable for the initial laboratory prototype.

**Advantages:**

- Low cost.
- Compact size.
- Simple control using PWM.
- Easy integration with Arduino.
- Suitable for lightweight sensor mounting.

**Limitations:**

- Limited angular travel, commonly around 180 degrees depending on the variant.
- Limited torque.
- Not designed for heavy outdoor sensor assemblies.
- Actual position accuracy depends on the motor and mechanical arrangement.

The SG90 can demonstrate directional scanning, but it should not be treated as a complete continuous 360-degree scanning solution.

### 6.2 Stepper Motor

<AsyncImage query="NEMA 17 stepper motor electronics robotics" aspectRatio="5:4" width="100%"/>

A stepper motor can provide controlled angular movement through a sequence of electrical steps.

**Advantages:**

- Controlled incremental rotation.
- Suitable for systematic angular scanning.
- Can be integrated with a suitable motor driver.
- Useful for repeatable positioning.

**Limitations:**

- Missed steps can cause position errors.
- Power consumption may be significant.
- Requires suitable torque and mechanical design.
- Position feedback may be required for reliable absolute positioning.

For improved accuracy, a stepper motor may be combined with a home-position sensor or an encoder.

### 6.3 Geared DC Motor with Encoder

<AsyncImage query="geared DC motor rotary encoder robotics" aspectRatio="5:4" width="100%"/>

A geared DC motor with an encoder is another possible solution.

The motor provides rotational movement, while the encoder supplies feedback about shaft movement.

**Advantages:**

- Suitable for continuous rotation.
- Can provide position feedback.
- Gear reduction can increase available torque.
- Useful for a robust rotating assembly.

**Limitations:**

- Requires a motor driver.
- Requires encoder signal processing.
- Control software is more complex than basic servo control.
- Mechanical backlash may affect positioning.

### 6.4 Proposed Motor Development Strategy

| Development stage | Proposed motor |
|---|---|
| Initial laboratory prototype | SG90 servo |
| Improved prototype | Stepper motor |
| Field-oriented mechanism | Geared motor with encoder or suitable closed-loop stepper system |

The final choice will depend on mechanical load, angular accuracy, energy budget, and environmental requirements.

---

## 7. Angular Position Measurement

Angular position is essential for determining the direction of an object relative to the monitoring pole.

A distance measurement without angular information cannot provide a meaningful directional estimate from a rotating sensor.

The system must therefore associate every sensor measurement with a known or estimated angle.

### 7.1 Angular Representation

A complete horizontal rotation can be represented as:

\[
0^\circ \leq \theta < 360^\circ
\]

The angular position may be represented in degrees.

For example:

| Angle | Approximate direction |
|---|---|
| 0° | Reference direction |
| 45° | Diagonal direction |
| 90° | Perpendicular to reference |
| 135° | Diagonal direction |
| 180° | Opposite reference direction |
| 225° | Diagonal direction |
| 270° | Perpendicular direction |
| 315° | Diagonal direction |

The reference direction must be physically calibrated during installation.

For example, the monitoring pole may use geographic north as its reference if a suitable orientation-calibration method is implemented.

### 7.2 Position Feedback

Possible methods include:

- Servo position command for an initial prototype.
- Stepper motor step counting.
- Rotary encoder.
- Magnetic angular encoder.
- Home-position reference sensor.

A commanded motor angle is not always equal to the actual mechanical angle.

Therefore, a field-oriented system should use appropriate position feedback and calibration.

---

## 8. 360-Degree Scanning Methods

Different scanning methods can be considered depending on the sensor and mechanical design.

### 8.1 Continuous Sequential Scanning

The sensor assembly rotates continuously or through successive angular positions while collecting measurements.

**Working:**

1. Select a starting angle.
2. Move the sensor assembly.
3. Collect measurements at regular intervals.
4. Associate measurements with angular positions.
5. Complete the rotation.
6. Repeat the scanning cycle.

This method is relatively straightforward but requires careful coordination between motor movement and sensor measurement timing.

### 8.2 Step-Based Angular Scanning

In this method, the motor moves to discrete angular positions.

For example, a 10-degree scanning interval produces 36 nominal positions in one complete revolution.

\[
N = \frac{360^\circ}{\Delta\theta}
\]

Where:

- \(N\) = Number of angular positions.
- \(\Delta\theta\) = Angular scanning interval.

For a 10-degree interval:

\[
N = \frac{360}{10} = 36
\]

For a 5-degree interval:

\[
N = \frac{360}{5} = 72
\]

A smaller angular interval provides more measurement positions, but it also increases the number of measurements and may increase the total scanning time.

### 8.3 Adaptive Scanning

A future version may use adaptive scanning.

In this approach, the scanning frequency or angular resolution may be adjusted according to detected activity.

For example:

- Normal conditions: Standard scanning interval.
- Repeated detection in a direction: More frequent measurements.
- Confirmed high-priority event: Additional observations of the relevant direction.

Adaptive scanning must be designed carefully so that other directions do not remain unmonitored for excessive periods.

---

## 9. Angular Resolution and Coverage

Angular resolution determines how frequently the sensor observes different directions.

It is an important design parameter.

For a scanning interval of \(\Delta\theta\):

\[
N = \frac{360^\circ}{\Delta\theta}
\]

Illustrative values:

| Angular interval | Positions per revolution |
|---|---:|
| 30° | 12 |
| 20° | 18 |
| 15° | 24 |
| 10° | 36 |
| 5° | 72 |
| 2° | 180 |

A higher number of measurement positions does not automatically guarantee better detection.

Actual coverage also depends on:

- Sensor field of view.
- Sensor range.
- Sensor mounting height.
- Object dimensions.
- Mechanical alignment.
- Environmental conditions.
- Measurement frequency.
- Movement speed.
- Obstacles and vegetation.

The angular scanning interval should be selected according to the actual sensor's field of view and the required detection performance.

---

## 10. Distance and Direction Estimation

Once a valid distance and corresponding angular position are available, the system can estimate the relative location of the detected object.

The polar-coordinate representation is:

\[
(r,\theta)
\]

The corresponding Cartesian coordinates are:

\[
x = r\cos\theta
\]

\[
y = r\sin\theta
\]

Where:

- \(r\) = Distance from the monitoring pole.
- \(\theta\) = Angular direction.
- \(x,y\) = Approximate relative coordinates.

### Example

Assume the sensor detects an object at:

\[
r = 200\text{ cm}
\]

\[
\theta = 90^\circ
\]

Then:

\[
x = 200\cos(90^\circ)=0
\]

\[
y = 200\sin(90^\circ)=200
\]

The estimated relative position is:

\[
(x,y)=(0,200)\text{ cm}
\]

This is a relative position with respect to the monitoring pole's reference coordinate system.

It is not automatically a GPS location.

### Coordinate Convention

The project must define a consistent reference direction and rotation convention.

For example:

- 0° = North.
- 90° = East.
- 180° = South.
- 270° = West.

The coordinate calculations must be adjusted if the physical motor's zero position or rotation direction differs from this convention.

---

## 11. Scanning Time Calculation

Scanning time depends on the angular interval, motor movement speed, sensor measurement time, and settling time.

A simplified estimation is:

\[
T_{\text{scan}} \approx
N(T_m+T_s+T_w)
\]

Where:

- \(T_{\text{scan}}\) = Approximate time for one scanning cycle.
- \(N\) = Number of measurement positions.
- \(T_m\) = Average motor movement time per position.
- \(T_s\) = Sensor measurement time.
- \(T_w\) = Mechanical settling or waiting time.

This is a simplified model. Actual timing depends on the movement profile and whether the motor and sensor operations overlap.

### Factors Affecting Scanning Time

- Motor speed.
- Angular resolution.
- Sensor response time.
- Mechanical vibration.
- Number of repeated measurements.
- Data-processing time.
- Communication overhead.

The scanning interval must balance observation frequency, energy consumption, and detection reliability.

---

## 12. Sensor Integration with the Scanning Mechanism

The sensor must be mounted so that its sensing direction is aligned with the scanning platform.

Important integration considerations include:

1. Secure sensor mounting.
2. Correct sensor orientation.
3. Minimum mechanical vibration.
4. Protection of electrical connections.
5. Suitable cable routing.
6. Calibration of angular reference.
7. Adequate time for measurement after movement.
8. Compatibility between sensor timing and motor movement.

### Sensor Selection Considerations

Different sensors have different measurement characteristics.

| Sensor type | Potential application |
|---|---|
| Ultrasonic sensor | Basic short-range prototype |
| LiDAR sensor | Distance measurement with a suitable model |
| mmWave radar | Motion or object sensing, depending on module |
| Camera | Visual observation and future classification |

A sensor's advertised range, field of view, accuracy, and environmental performance must be checked using its actual datasheet.

A rotating sensor does not automatically detect every object in every direction.

---

## 13. Scanning Algorithm

The scanning algorithm coordinates the movement of the motor and the collection of sensor data.

A simplified pseudocode representation is:

```text
START

Initialize microcontroller
Initialize motor driver
Initialize sensor
Initialize position feedback

Check system status

WHILE system is operating:

    Select next scanning angle

    Move scanning mechanism

    Wait for movement stabilization

    Read actual angular position

    Collect sensor measurement

    Validate measurement

    IF measurement is valid:

        Associate distance with angle

        Process detection data

        Evaluate threat zone

        IF potential intrusion is detected:

            Activate appropriate alert

            Transmit detection event

    ELSE:

        Record invalid measurement

    END IF

END WHILE
```

This algorithm describes the proposed operating sequence. The final implementation should include timing management, fault handling, and non-blocking operations where appropriate.

---

## 14. Initial Arduino Scanning Prototype

The first prototype will demonstrate scanning using an Arduino Uno R3, an HC-SR04 ultrasonic sensor, and an SG90 servo motor.

### 14.1 Required Components

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino Uno R3 | 1 | Main controller |
| HC-SR04 | 1 | Distance measurement |
| SG90 servo | 1 | Limited-angle scanning |
| Buzzer | 1 | Local warning |
| LEDs | As required | Visual indicators |
| Resistors | As required | LED current limiting |
| Breadboard | 1 | Circuit prototyping |
| Jumper wires | As required | Connections |
| Suitable regulated supply | 1 | Servo power |

### 14.2 Basic Wiring

| Component pin | Arduino connection |
|---|---|
| HC-SR04 TRIG | Digital pin 9 |
| HC-SR04 ECHO | Digital pin 10 |
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| SG90 signal | Digital pin 6 |
| SG90 VCC | Suitable regulated 5V supply |
| SG90 GND | Common ground |
| Buzzer signal | Suitable digital output through an appropriate driver if required |

The servo should not be powered directly from the Arduino board's 5V rail if its current demand may exceed the board's available supply capacity.

Use an appropriate external regulated supply and connect the grounds correctly.

### 14.3 Prototype Code

```cpp
#include <Servo.h>

#define TRIG_PIN 9
#define ECHO_PIN 10
#define BUZZER_PIN 7
#define SERVO_PIN 6

Servo scanningServo;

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

    return (duration * 0.0343) / 2.0;
}

void setup() {

    Serial.begin(9600);

    pinMode(TRIG_PIN, OUTPUT);
    pinMode(ECHO_PIN, INPUT);
    pinMode(BUZZER_PIN, OUTPUT);

    scanningServo.attach(SERVO_PIN);

    digitalWrite(BUZZER_PIN, LOW);
}

void scanDirection(int angle) {

    scanningServo.write(angle);

    delay(250);

    float distance = measureDistance();

    Serial.print("Angle: ");
    Serial.print(angle);

    Serial.print(" degrees | Distance: ");

    if (distance < 0) {

        Serial.println("Invalid measurement");

        return;
    }

    Serial.print(distance);
    Serial.println(" cm");

    if (distance > 0 && distance < 100) {

        digitalWrite(BUZZER_PIN, HIGH);

    } else {

        digitalWrite(BUZZER_PIN, LOW);
    }
}

void loop() {

    for (int angle = 0; angle <= 180; angle += 10) {

        scanDirection(angle);
    }

    for (int angle = 180; angle >= 0; angle -= 10) {

        scanDirection(angle);
    }
}
```

### 14.4 Prototype Limitations

This program demonstrates a basic 180-degree scanning experiment.

It does not provide:

- Continuous 360-degree rotation.
- Verified absolute angular positioning.
- Animal species classification.
- GPS-based object tracking.
- Outdoor-grade detection.
- Field-level coverage validation.

The 100 cm warning threshold is only an example for laboratory testing and must be adjusted according to the experiment.

---

## 15. Transition to a Full 360-Degree Mechanism

The transition from a limited-angle servo prototype to a complete 360-degree scanning system requires mechanical and electrical improvements.

### Proposed Architecture

1. Select a suitable motor.
2. Design a stable rotating platform.
3. Integrate a motor driver.
4. Introduce a position-feedback mechanism.
5. Establish a reference or home position.
6. Calibrate the angular measurement.
7. Implement a full-revolution scanning sequence.
8. Associate each sensor measurement with its actual angle.
9. Validate repeatability over multiple rotations.
10. Evaluate the system's power consumption.

### Position Reference

An encoder or home-position sensor can help the controller establish a repeatable angular reference.

Without a reliable reference, accumulated position errors may cause the system to associate sensor measurements with incorrect directions.

### Continuous Rotation and Wiring

For a continuously rotating sensor head, cable twisting must be considered.

Possible solutions include:

- A mechanical rotation limit with controlled cable reversal.
- A suitable slip-ring assembly for continuous electrical connections.
- A wireless or locally powered rotating sensor module, where appropriate.

The solution must be selected according to mechanical complexity, cost, and reliability requirements.

---

## 16. Field Coverage and Blind Spots

A 360-degree rotating mechanism does not guarantee complete visibility of the surrounding field.

Actual coverage depends on the physical environment and the sensing technology.

### Common Sources of Blind Spots

- Trees and vegetation.
- Tall crops.
- Uneven terrain.
- Farm structures.
- Walls and other obstacles.
- Sensor mounting height.
- Sensor field-of-view limitations.
- Objects hidden behind other objects.

### Coverage Improvement Strategies

1. Conduct a site survey before installation.
2. Select appropriate mounting positions.
3. Adjust sensor mounting height.
4. Evaluate sensor field of view.
5. Use multiple monitoring poles where necessary.
6. Combine complementary sensing technologies.
7. Test detection performance under different crop conditions.
8. Record areas where the sensor cannot observe objects reliably.

Multiple monitoring poles may improve coverage, but their placement must be determined through actual field measurements rather than assumed coverage distances.

---

## 17. Environmental and Mechanical Challenges

The scanning mechanism will operate in an outdoor agricultural environment.

It may be exposed to:

- Dust.
- Rain.
- Humidity.
- High temperatures.
- Wind.
- Insects.
- Mechanical vibration.
- Repeated movement.
- Corrosion.

### Engineering Solutions

| Challenge | Possible engineering approach |
|---|---|
| Dust | Suitable protective enclosure |
| Rain | Weather-resistant housing |
| Moisture | Sealed connectors and cable entries |
| Wind vibration | Stable mounting and mechanical reinforcement |
| Motor wear | Suitable bearings and maintenance |
| Cable twisting | Controlled cable routing or slip ring |
| Mechanical backlash | Appropriate gear and feedback selection |
| False measurements | Filtering and repeated observations |

The enclosure and mechanical assembly should be designed according to the actual environmental exposure expected at the installation site.

---

## 18. Power Consumption Considerations

The scanning mechanism is an important part of the system's energy budget.

Motor movement may create significant current demand, especially during startup, acceleration, and changes in direction.

The power budget should consider:

- Motor operating current.
- Motor starting or peak current.
- Sensor power consumption.
- Controller power consumption.
- Motor-driver losses.
- Wireless communication.
- Alert-device activation.
- Standby and sleep conditions.

A simplified energy calculation is:

\[
E = P \times t
\]

Where:

- \(E\) = Energy consumed.
- \(P\) = Electrical power.
- \(t\) = Operating time.

The scanning schedule may be optimized to reduce unnecessary movement while maintaining the required observation frequency.

The final solar panel and battery capacity must be selected after measuring or estimating the complete system's actual energy consumption.

---

## 19. Testing and Calibration

The scanning system must be tested before field deployment.

### 19.1 Mechanical Tests

- Verify free rotation.
- Check mounting stability.
- Evaluate vibration.
- Check mechanical alignment.
- Inspect cable movement.
- Test repeated operating cycles.

### 19.2 Angular Accuracy Tests

- Establish a reference position.
- Command known angular positions.
- Compare commanded and measured positions.
- Record angular error.
- Repeat tests across multiple rotations.

Angular error can be represented as:

\[
e_\theta = \theta_{\text{measured}}
-
\theta_{\text{reference}}
\]

For circular measurements, the angular error should be calculated using the smallest difference across the 0°/360° boundary.

### 19.3 Detection Tests

- Place test objects at known distances.
- Repeat measurements at different angles.
- Evaluate detection consistency.
- Check performance at different scanning speeds.
- Identify blind spots.
- Test under different environmental conditions.

### 19.4 Performance Metrics

| Parameter | Purpose |
|---|---|
| Angular accuracy | Evaluates direction estimation |
| Scanning time | Measures cycle duration |
| Measurement consistency | Evaluates sensor repeatability |
| Detection rate | Measures successful detections |
| False alarm rate | Measures incorrect alerts |
| Power consumption | Evaluates energy requirements |
| Mechanical endurance | Evaluates long-term movement reliability |

Measured values should be documented in the project repository after experiments.

---

## 20. Future Development Possibilities

The scanning architecture can be improved through several future developments:

1. Closed-loop motor control.
2. Higher-resolution angular positioning.
3. Improved sensor mounting and calibration.
4. Sensor fusion using radar and LiDAR.
5. Adaptive scanning based on detected activity.
6. Multi-pole coordinated monitoring.
7. Advanced object tracking.
8. Camera-assisted detection.
9. Intelligent scanning schedules.
10. Improved low-power mechanical systems.

A future version may also explore solid-state sensing technologies that do not require mechanically rotating the complete sensor assembly.

---

## 21. Current Development Status

The 360-degree scanning system is currently at the conceptual and architecture-design stage.

The initial proof-of-concept will use an Arduino Uno R3, HC-SR04 ultrasonic sensor, and SG90 servo motor to demonstrate limited-angle directional scanning.

A full 360-degree mechanism will require further development involving suitable motors, mechanical structures, position feedback, electrical interfaces, and calibration.

Actual angular accuracy, scanning speed, detection coverage, and long-term mechanical reliability will be established through experimental testing.

---

## 22. Conclusion

The 360-Degree Scanning System is a fundamental part of BhumiNetram's proposed agricultural monitoring architecture.

By combining a rotating sensor assembly, microcontroller-based motor control, angular-position measurement, and distance sensing, the system can observe different directions and estimate the relative location of potential intrusions.

The initial servo-based prototype will provide a practical foundation for understanding sensor movement and directional measurements.

Future development will focus on a reliable full-revolution mechanism, accurate position feedback, optimized power consumption, and improved environmental durability.

The ultimate objective is to develop a dependable directional monitoring mechanism that can support intelligent agricultural protection.

**BhumiNetram — Intelligent Eyes for Agricultural Protection.**

*रक्षति कृषिं सर्वदा।*