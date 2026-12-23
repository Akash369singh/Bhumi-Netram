# Distance Detection System

## 1. Introduction

Distance Detection is one of the most important functional modules of the BhumiNetram project.

The primary purpose of this module is to identify the presence of objects in the surrounding agricultural environment and estimate their distance from the monitoring pole.

In agricultural fields, unwanted animal movement can create serious problems for farmers. Animals such as nilgai, wild boars, stray cattle, and other wildlife may enter cultivated areas and damage crops.

Traditional monitoring methods often require farmers to physically inspect their fields or depend on fixed detection arrangements. These approaches may not always provide continuous information about the location of an approaching object.

BhumiNetram proposes an intelligent monitoring arrangement in which distance sensors are integrated with a rotating scanning mechanism.

The sensor collects distance measurements from different directions. The microcontroller processes these measurements and determines whether an object has been detected within a configured monitoring region.

By combining distance and angular information, the system can estimate the approximate relative position of the detected object.

The distance detection module is therefore responsible for answering three basic questions:

1. Is there an object within the sensor's observable region?
2. How far is the detected object from the monitoring pole?
3. In which direction was the object detected?

The answers can be used by the threat evaluation and alert-generation modules.

---

## 2. Objective of Distance Detection

The main objective is to develop a reliable distance-measurement system that can support agricultural intrusion monitoring.

The specific objectives are:

1. Detect objects within the operating range of the selected sensor.
2. Measure the approximate distance between the sensor and the detected object.
3. Associate each measurement with the corresponding scanning direction.
4. Validate sensor readings before processing.
5. Reduce false detections caused by measurement noise.
6. Identify objects entering predefined monitoring zones.
7. Provide distance information to the microcontroller.
8. Support automatic warning generation.
9. Maintain efficient power consumption.
10. Allow future integration with advanced sensing technologies.

The system will initially focus on basic object detection and distance measurement.

Identifying the exact type of animal will be treated as a separate advanced feature.

---

## 3. Basic Principle of Distance Measurement

Distance sensors work using different physical principles.

Some sensors measure the time taken by a sound wave to travel towards an object and return.

Others use laser light, electromagnetic waves, or changes in reflected signals.

Although the operating principles differ, the general concept remains similar:

1. The sensor transmits a signal or observes the surrounding environment.
2. The signal interacts with an object.
3. The sensor receives or processes the returned signal.
4. The sensor calculates or estimates the distance.
5. The measurement is provided to the microcontroller.

<AsyncImage query="ultrasonic distance sensor HC-SR04 measuring distance to object electronics diagram" aspectRatio="16:9" width="100%"/>

The microcontroller receives the measurement and compares it with the configured detection conditions.

The actual detection capability depends on the sensor's range, field of view, target properties, environmental conditions, and mounting arrangement.

---

## 4. Distance Detection System Architecture

The proposed distance detection architecture contains multiple functional stages.

```mermaid id="5z4y2p"
flowchart TD
    A[Surrounding Environment] --> B[Distance Sensor]
    B --> C[Signal Measurement]
    C --> D[Microcontroller]
    D --> E[Data Validation]
    E --> F[Distance Calculation]
    F --> G[Measurement Filtering]
    G --> H[Object Detection Logic]
    H --> I[Threat Zone Evaluation]
    I --> J[Alert System]
    I --> K[Wireless Communication]
```

### Explanation of the Architecture

**1. Surrounding Environment**

Objects may move within the observable region of the monitoring pole.

**2. Distance Sensor**

The selected sensor observes the environment and provides distance-related information.

**3. Signal Measurement**

The sensor measures the reflected signal or other relevant physical parameters.

**4. Microcontroller**

The microcontroller collects the sensor output and coordinates further processing.

**5. Data Validation**

Invalid or incomplete measurements are identified and rejected.

**6. Distance Calculation**

The system obtains a usable distance value.

**7. Measurement Filtering**

Multiple readings may be processed to reduce measurement noise.

**8. Object Detection Logic**

The system determines whether an object is present within the configured detection conditions.

**9. Threat Zone Evaluation**

The measured distance is compared with predefined warning thresholds.

**10. Alert System**

The system activates the appropriate warning mechanism when necessary.

---

## 5. Types of Distance Sensors

Different distance-sensing technologies are available for embedded systems.

The selection of the sensor is important because the system is expected to operate in an outdoor agricultural environment.

The major technologies considered for BhumiNetram are:

1. Ultrasonic sensors.
2. LiDAR sensors.
3. Radar sensors.
4. Infrared distance sensors.
5. Camera-based depth estimation.

Each technology has different advantages, limitations, operating ranges, power requirements, and environmental characteristics.

### 5.1 Ultrasonic Distance Sensor

<AsyncImage query="HC-SR04 ultrasonic distance sensor front view electronic module" aspectRatio="5:4" width="100%"/>

An ultrasonic sensor measures distance using high-frequency sound waves.

The sensor transmits an ultrasonic pulse and receives the reflected signal after it interacts with an object.

The time difference between transmission and reception is used to calculate the approximate distance.

The HC-SR04 is a commonly used ultrasonic sensor and is proposed for the initial BhumiNetram laboratory prototype.

**Working Principle**

The HC-SR04 contains two main ultrasonic elements:

- Transmitter: Sends ultrasonic sound waves.
- Receiver: Receives reflected sound waves.

The measurement process is:

1. The microcontroller sends a trigger signal.
2. The transmitter emits an ultrasonic pulse.
3. The sound wave travels through the air.
4. The wave reaches an object and gets reflected.
5. The receiver detects the returning wave.
6. The sensor generates an output pulse.
7. The microcontroller measures the pulse duration.
8. Distance is calculated using the measured time.

**Distance Formula**

\[
d=\frac{t\times v}{2}
\]

Where:

- \(d\) = Distance to the object.
- \(t\) = Total travel time of the sound wave.
- \(v\) = Speed of sound in air.

The division by two is necessary because the sound wave travels towards the object and then returns to the sensor.

At approximately room temperature, the speed of sound is around 343 metres per second.

For the commonly used Arduino calculation:

\[
d(cm)=\frac{t(\mu s)\times 0.0343}{2}
\]

**Advantages**

- Low cost.
- Simple interfacing.
- Easy integration with Arduino.
- Useful for basic distance experiments.
- Does not depend on visible light.
- Suitable for short-range laboratory prototypes.

**Limitations**

- Limited measurement range.
- Performance can be affected by target shape and surface.
- Narrow directional coverage.
- Environmental conditions can affect measurements.
- May have difficulty detecting soft, irregular, or angled surfaces.
- Cannot identify the species of a detected animal.

**Role in BhumiNetram**

The HC-SR04 will be used in the first prototype to demonstrate short-range object detection and distance-based warning logic.

Its commonly specified measurement range is approximately 2 cm to 4 m under suitable conditions. Actual performance depends on the target and environment.

It should not be considered sufficient for long-distance agricultural surveillance.

### 5.2 LiDAR Distance Sensor

<AsyncImage query="compact TF Luna LiDAR distance sensor module electronics" aspectRatio="5:4" width="100%"/>

LiDAR stands for Light Detection and Ranging.

It uses light, usually from a laser source, to estimate the distance to an object.

The sensor emits light and processes the returned signal to calculate distance.

Depending on the model, this may involve measuring the time of flight or using another optical ranging technique.

**Working Principle**

1. The sensor emits a light signal.
2. The signal travels towards an object.
3. Some of the light is reflected.
4. The sensor receives the returned signal.
5. Internal electronics process the measurement.
6. The sensor provides distance information.

**Advantages**

- Can provide relatively precise distance measurements.
- Suitable for many compact sensing applications.
- Small modules are available.
- Some models offer faster measurement rates.
- Useful for more advanced embedded prototypes.

**Limitations**

- Performance depends on the selected model.
- Target reflectivity can affect measurement.
- Direct sunlight and environmental conditions may affect some sensors.
- Dust, rain, fog, and obstructions may reduce reliability.
- Different LiDAR modules have very different ranges and specifications.

**Role in BhumiNetram**

LiDAR may be evaluated as an alternative to ultrasonic sensing during the improved prototype stage.

The selected model must be checked for its actual measurement range, field of view, accuracy, interface, update rate, and outdoor operating conditions.

### 5.3 Radar-Based Distance and Motion Detection

<AsyncImage query="mmWave radar sensor module electronics development board" aspectRatio="5:4" width="100%"/>

Radar systems use electromagnetic waves to detect objects and estimate their movement or distance.

Depending on the technology, radar can provide information about:

- Object presence.
- Motion.
- Relative speed.
- Distance.
- Direction of movement.

Some advanced radar modules can estimate distance and movement using frequency-modulated continuous-wave techniques.

**Advantages**

- Can work in darkness.
- Can detect motion without depending on visible light.
- Some models provide useful performance in challenging lighting conditions.
- May complement optical sensing technologies.

**Limitations**

- Capabilities differ significantly between modules.
- Requires appropriate signal processing.
- May detect moving vegetation or other unwanted motion.
- Multipath reflections can affect measurements.
- Some modules provide motion detection but not accurate distance information.
- Object classification is not guaranteed.

**Role in BhumiNetram**

Radar is a potential future sensing option for improving intrusion detection.

It may be combined with another sensor to validate detections and reduce false alarms.

### 5.4 Infrared Distance Sensors

<AsyncImage query="infrared optical distance sensor Sharp GP2Y0A21 module" aspectRatio="5:4" width="100%"/>

Infrared distance sensors use infrared light to estimate the distance to nearby objects.

Different infrared sensors use different measurement techniques, including reflected-light intensity and triangulation.

**Advantages**

- Compact design.
- Easy integration with some microcontrollers.
- Useful for short-range applications.
- Suitable for laboratory experiments.

**Limitations**

- Performance depends on object surface and reflectivity.
- Ambient light may affect certain models.
- Operating range is model-dependent.
- Not suitable as a universal long-range outdoor detection solution.

**Role in BhumiNetram**

Infrared sensors may be used for supplementary short-range sensing or controlled prototype experiments.

### 5.5 Camera-Based Depth Estimation

<AsyncImage query="embedded camera computer vision object detection outdoor field camera module" aspectRatio="16:9" width="100%"/>

A camera can capture visual information about the surrounding environment.

With suitable computer-vision algorithms, the system may identify objects and estimate their approximate position.

Depending on the hardware and algorithm, depth information may be obtained through:

- Stereo vision.
- Depth cameras.
- Monocular depth estimation.
- Camera and distance-sensor fusion.

**Advantages**

- Can provide visual information.
- Supports future animal classification.
- Can help distinguish different object categories.
- Useful for intelligent monitoring applications.

**Limitations**

- Requires additional processing.
- Lighting conditions can affect image quality.
- Camera placement and field of view matter.
- Processing can increase energy consumption.
- Monocular depth estimation may not provide reliable metric distance without calibration and additional assumptions.

**Role in BhumiNetram**

Camera-based detection is a future development possibility for identifying animal categories such as cattle, nilgai, and wild boar.

A distance sensor alone cannot reliably identify these animals.

---

## 6. Comparative Analysis of Distance Sensors

The following table summarizes the technologies considered for BhumiNetram.

| Parameter | Ultrasonic | LiDAR | Radar | Infrared | Camera |
|---|---|---|---|---|---|
| Primary principle | Sound waves | Light | Electromagnetic waves | Infrared light | Image processing |
| Distance measurement | Yes | Yes | Model-dependent | Model-dependent | Algorithm-dependent |
| Motion information | Limited | Model-dependent | Often supported | Model-dependent | Algorithm-dependent |
| Object classification | No | No, by basic ranging alone | Not generally by basic ranging alone | No | Possible with AI |
| Outdoor suitability | Conditional | Model-dependent | Model-dependent | Model-dependent | Requires protection |
| Processing complexity | Low | Low to medium | Medium to high | Low to medium | Medium to high |
| Initial prototype suitability | High | Possible | Possible | Possible | Advanced stage |

No single sensor should be assumed to solve every detection problem.

The final sensor selection will depend on actual field conditions, required range, power budget, cost, and experimental results.

---

## 7. Distance Detection and 360-Degree Scanning Integration

Distance detection becomes more useful when combined with the rotating scanning mechanism.

The scanning module provides angular information, while the distance sensor provides the measured range.

Together, they can estimate the relative position of an object.

A measurement can be represented as:

\[
M=(r,\theta)
\]

Where:

- \(r\) = Distance from the monitoring pole.
- \(\theta\) = Angular position of the sensor.

For example:

| Measurement | Distance | Angle |
|---|---:|---:|
| 1 | 150 cm | 0° |
| 2 | 200 cm | 45° |
| 3 | 180 cm | 90° |
| 4 | 250 cm | 135° |

These are illustrative measurements, not actual experimental results.

Using the measured distance and angle, the microcontroller can estimate an object's relative position.

\[
x=r\cos\theta
\]

\[
y=r\sin\theta
\]

The resulting coordinates can be used for directional monitoring and future visualization.

**Important:** The angle must represent the actual calibrated sensor direction. A commanded motor position alone may not provide sufficiently accurate angular information.

---

## 8. Distance Measurement and Data Processing

Raw sensor measurements should not immediately trigger an alert.

The system should first validate and process the measurements.

This is important because environmental conditions and sensor limitations can produce incorrect readings.

### 8.1 Measurement Validation

The microcontroller should check:

- Whether a valid measurement was received.
- Whether the measurement is within the sensor's specified range.
- Whether the sensor reported a timeout.
- Whether the measurement is physically plausible.
- Whether the sensor is functioning correctly.

Invalid measurements should be recorded separately instead of being treated as object detections.

### 8.2 Multiple Measurements

A single measurement may not always be reliable.

The system can collect multiple readings and process them together.

For example:

\[
D=[d_1,d_2,d_3,d_4,d_5]
\]

The system can use the median value:

\[
D_{median}=\operatorname{median}(D)
\]

The median can reduce the influence of an occasional unusually high or low reading.

### 8.3 Moving Average Filter

Another option is the moving average filter.

\[
D_{avg}=\frac{d_1+d_2+\cdots+d_n}{n}
\]

Where:

- \(d_i\) = Individual valid distance reading.
- \(n\) = Number of readings.

Moving averages can reduce random variation, but they may also smooth rapid changes.

Therefore, the filtering technique must be selected according to the sensor and the speed of object movement.

### 8.4 Detection Persistence

A possible improvement is to require repeated valid detections before generating a high-priority alert.

For example:

- First valid detection: Record a possible event.
- Repeated detection: Increase confidence in the event.
- Persistent detection: Generate an alert according to the configured rules.

This helps reduce false alarms caused by isolated measurement errors.

However, persistence rules should not create excessive delays when an immediate warning is necessary.

---

## 9. Detection Zone Classification

After obtaining a valid distance measurement, the system evaluates the measurement against predefined detection thresholds.

BhumiNetram proposes a configurable three-zone concept.

### 9.1 Safe Zone

The safe zone represents conditions where no relevant object is detected within the configured warning region.

Possible system behaviour:

- Continue regular scanning.
- Maintain normal monitoring.
- Avoid unnecessary alerts.

### 9.2 Caution Zone

The caution zone represents an object detected within an intermediate monitoring distance.

Possible system behaviour:

- Record the detection.
- Activate an indicator.
- Perform additional measurements.
- Send a low-priority event if configured.

### 9.3 Danger Zone

The danger zone represents an object detected within a configured critical distance.

Possible system behaviour:

- Activate the local warning device.
- Send a high-priority notification.
- Record the direction and measured distance.
- Increase monitoring frequency where practical.

### Illustrative Threshold Example

| Zone | Example distance |
|---|---|
| Safe | Above 300 cm |
| Caution | 150–300 cm |
| Danger | Below 150 cm |

These values are only examples for demonstrating the algorithm.

The actual thresholds must be selected through testing and depend on the sensor's range, installation geometry, field size, and the intended warning distance.

The system must also consider whether an object is approaching or moving away rather than relying only on one distance measurement.

---

## 10. Object Detection Versus Animal Classification

An important engineering distinction in BhumiNetram is the difference between object detection and animal classification.

### Object Detection

Object detection determines whether something is present within the sensor's observable region.

For example:

- An object is detected.
- Its approximate distance is measured.
- Its direction is estimated.

### Animal Classification

Animal classification attempts to identify the detected object.

For example:

- Cow.
- Nilgai.
- Wild boar.
- Dog.
- Human.
- Other object.

A basic ultrasonic, infrared, or LiDAR distance measurement cannot reliably provide this classification.

To identify animal categories, the future system may use camera-based computer vision and suitable machine-learning models.

### Proposed Future Classification Architecture

```mermaid id="v8y4tm"
flowchart TD
    A[Camera Input] --> B[Image Acquisition]
    B --> C[Image Preprocessing]
    C --> D[AI Object Detection]
    D --> E[Animal Classification]
    F[Distance Sensor] --> G[Distance Estimation]
    H[Angular Position] --> I[Direction Estimation]
    E --> J[Sensor Data Integration]
    G --> J
    I --> J
    J --> K[Threat Evaluation]
    K --> L[Alert Generation]
```

This is a future architecture proposal, not a capability of the initial prototype.

---

## 11. Sensor Fusion

Sensor fusion means combining information from multiple sensors to improve the reliability of the overall system.

For example, an ultrasonic sensor and a radar sensor may provide complementary information.

The system can compare their outputs to determine whether a detection should be treated as a possible intrusion event.

### Possible Sensor Combinations

| Sensor combination | Potential purpose |
|---|---|
| Ultrasonic + LiDAR | Compare distance measurements |
| Radar + Camera | Combine motion information and visual classification |
| LiDAR + Camera | Combine range information and visual observations |
| Radar + Ultrasonic | Complementary object detection |
| Camera + Distance Sensor | Combine classification and distance estimation |

### Benefits of Sensor Fusion

1. Better detection validation.
2. Reduced dependence on one sensing technology.
3. Improved environmental adaptability.
4. Additional information about detected objects.
5. Potential reduction in false alarms.

Sensor fusion introduces additional hardware, software complexity, calibration requirements, and energy consumption.

It should therefore be implemented only after the basic sensing architecture has been tested.

---

## 12. Distance Detection in Agricultural Environments

Agricultural environments create several challenges for distance measurement.

Unlike a controlled laboratory, a field may contain moving vegetation, irregular surfaces, dust, rain, animals, insects, and obstacles.

### 12.1 Crop and Vegetation Interference

Tall crops may obstruct the sensor's line of sight.

An object behind vegetation may not be detected even if it is within the nominal sensor range.

**Possible approaches:**

- Select an appropriate sensor mounting height.
- Conduct field-level coverage testing.
- Evaluate different sensor technologies.
- Use multiple monitoring positions where required.

### 12.2 Rain and Moisture

Rain and moisture can affect certain sensor technologies and electrical connections.

**Possible approaches:**

- Use suitable weather-resistant enclosures.
- Protect connectors.
- Evaluate sensor performance during different weather conditions.
- Implement measurement validation.

### 12.3 Dust and Fog

Dust and fog may reduce the reliability of certain optical sensing systems.

**Possible approaches:**

- Select sensors according to environmental specifications.
- Protect optical components where possible.
- Compare sensor outputs.
- Evaluate performance through outdoor testing.

### 12.4 Moving Vegetation

Leaves and branches may create unwanted sensor readings or motion detections.

**Possible approaches:**

- Apply suitable filtering.
- Use repeated observations.
- Adjust sensor orientation.
- Use additional sensing information when required.

### 12.5 Multiple Objects

Several objects may be present within the sensor's observable area.

A single distance sensor generally reports a measurement according to its sensing characteristics and may not independently identify every object.

Advanced multi-object tracking may require radar, camera, LiDAR scanning, or additional sensors.

---

## 13. Calibration of Distance Sensors

Calibration is necessary to understand the accuracy and consistency of distance measurements.

A sensor may provide readings that differ slightly from the actual distance.

Calibration helps identify systematic measurement errors.

### 13.1 Basic Calibration Procedure

1. Place a suitable test object at a known distance.
2. Record the sensor measurement.
3. Repeat the measurement several times.
4. Calculate the average or median reading.
5. Compare the measured distance with the reference distance.
6. Repeat at different distances.
7. Record the observed measurement error.
8. Apply an appropriate correction if justified.

### 13.2 Measurement Error

The measurement error can be calculated as:

\[
e=d_m-d_r
\]

Where:

- \(e\) = Measurement error.
- \(d_m\) = Measured distance.
- \(d_r\) = Reference distance.

The absolute error is:

\[
|e|=|d_m-d_r|
\]

Percentage error can be represented as:

\[
\text{Percentage Error}=
\frac{|d_m-d_r|}{d_r}\times100
\]

Where the reference distance is non-zero.

### 13.3 Calibration Record

The following table can be used during experiments.

| Test | Reference distance | Measured distance | Error |
|---|---:|---:|---:|
| 1 | To be tested | To be recorded | To be calculated |
| 2 | To be tested | To be recorded | To be calculated |
| 3 | To be tested | To be recorded | To be calculated |
| 4 | To be tested | To be recorded | To be calculated |

Actual measurements should be entered after conducting the experiments.

---

## 14. Microcontroller Integration

The distance detection module communicates with the microcontroller through the appropriate hardware interface.

Depending on the sensor, communication may use:

- Digital GPIO.
- Analog input.
- UART.
- I2C.
- SPI.

The HC-SR04 uses digital trigger and echo signals.

Some LiDAR modules use UART or I2C, depending on the model.

Radar modules may provide digital signals or more advanced communication interfaces.

The final interface must be selected according to the actual sensor datasheet.

### Data Processing Responsibilities

The microcontroller is responsible for:

1. Initializing the sensor.
2. Starting the measurement process.
3. Receiving sensor output.
4. Checking measurement validity.
5. Converting the output into distance units.
6. Applying suitable filtering.
7. Associating measurements with angular positions.
8. Sending valid detection information to the decision module.

---

## 15. Example Arduino Implementation

The following example demonstrates basic HC-SR04 distance measurement and threshold-based detection.

```cpp
#define TRIG_PIN 9
#define ECHO_PIN 10
#define BUZZER_PIN 7

const float DANGER_DISTANCE = 100.0;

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

void setup() {

    Serial.begin(9600);

    pinMode(TRIG_PIN, OUTPUT);
    pinMode(ECHO_PIN, INPUT);
    pinMode(BUZZER_PIN, OUTPUT);

    digitalWrite(BUZZER_PIN, LOW);
}

void loop() {

    float distance = measureDistance();

    if (distance < 0) {

        Serial.println("Invalid sensor reading");

        digitalWrite(BUZZER_PIN, LOW);

        delay(200);

        return;
    }

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance < DANGER_DISTANCE) {

        Serial.println("Potential object detected");

        digitalWrite(BUZZER_PIN, HIGH);

    } else {

        digitalWrite(BUZZER_PIN, LOW);
    }

    delay(200);
}
```

### Explanation

**Step 1:** The microcontroller sends a trigger pulse to the ultrasonic sensor.

**Step 2:** The sensor transmits an ultrasonic signal.

**Step 3:** The sensor receives the reflected signal.

**Step 4:** The microcontroller measures the echo duration.

**Step 5:** The distance is calculated using the speed of sound.

**Step 6:** The measured distance is compared with the configured threshold.

**Step 7:** The buzzer is activated if the measured distance is below the example danger threshold.

This is a basic laboratory demonstration. It does not include complete 360-degree scanning, animal classification, multi-sensor validation, or field-level detection logic.

---

## 16. Distance Detection Performance Parameters

The performance of the distance detection module should be evaluated using measurable parameters.

### 16.1 Detection Range

The maximum and minimum distances at which the sensor can provide useful measurements under specified test conditions.

### 16.2 Measurement Accuracy

The difference between the measured distance and the reference distance.

### 16.3 Measurement Resolution

The smallest change in distance that the system can distinguish or report.

### 16.4 Update Rate

The number of distance measurements the system can obtain within a specified period.

### 16.5 Detection Reliability

The consistency with which the system detects a target under defined test conditions.

### 16.6 False Detection Rate

The frequency with which the system reports a detection when the intended target is not present.

### 16.7 Missed Detection Rate

The frequency with which the system fails to detect a target that should have been detected under the test conditions.

### 16.8 Power Consumption

The electrical energy required by the sensor and its associated processing hardware.

These parameters will help compare different sensor technologies during development.

---

## 17. Testing and Experimental Validation

Before using the distance detection system in an agricultural field, it should undergo controlled testing.

### Experiment 1: Basic Distance Measurement

**Objective:** Verify that the sensor can measure the distance to a stationary object.

**Procedure:**

1. Connect the sensor to the microcontroller.
2. Place a suitable object at a known distance.
3. Collect repeated measurements.
4. Compare measured and reference values.
5. Record the results.

### Experiment 2: Different Target Surfaces

**Objective:** Evaluate how target properties affect sensor performance.

**Procedure:**

1. Select different target surfaces.
2. Place each target at the same reference distance.
3. Record measurements.
4. Compare the results.
5. Identify conditions that create unreliable readings.

### Experiment 3: Different Angular Positions

**Objective:** Evaluate distance measurement during scanning.

**Procedure:**

1. Mount the sensor on the scanning mechanism.
2. Select known angular positions.
3. Place test objects at different positions.
4. Collect distance and angle measurements.
5. Evaluate the consistency of the results.

### Experiment 4: Environmental Testing

**Objective:** Evaluate the effect of outdoor conditions.

**Procedure:**

1. Conduct measurements under suitable controlled outdoor conditions.
2. Record environmental observations.
3. Compare measurement consistency.
4. Identify potential sources of false detection.
5. Repeat tests under different conditions where safe and practical.

### Experiment 5: Detection Threshold Testing

**Objective:** Validate the configured warning thresholds.

**Procedure:**

1. Configure a detection threshold.
2. Place an object at different distances.
3. Observe the detection output.
4. Repeat measurements.
5. Evaluate the stability of the alert logic.

---

## 18. Safety and Reliability Considerations

The distance detection system must operate safely and reliably.

Important considerations include:

- Avoid direct exposure of sensitive electronics to rain.
- Use appropriate electrical protection.
- Maintain secure sensor mounting.
- Prevent loose wiring near rotating components.
- Use suitable power regulation.
- Avoid overloading microcontroller pins.
- Distinguish invalid measurements from actual detections.
- Provide a safe fallback response when sensor failure occurs.
- Avoid using sensor readings as the sole basis for dangerous physical deterrents.

The initial warning mechanism should focus on non-lethal methods such as suitable lights, indicators, or audible warnings.

---

## 19. Future Improvements

The distance detection module can be improved through several advanced developments.

### 19.1 Improved Sensor Selection

Evaluate sensors with better range, measurement consistency, and outdoor suitability.

### 19.2 Multi-Sensor Detection

Combine complementary sensors to improve confidence in detection events.

### 19.3 Intelligent Filtering

Develop algorithms to distinguish persistent object detections from isolated measurement errors.

### 19.4 Object Tracking

Use successive measurements to estimate whether an object is approaching, moving away, or changing direction.

### 19.5 AI-Based Classification

Integrate camera-based object detection to identify animal categories.

### 19.6 Adaptive Detection Thresholds

Investigate configurable detection thresholds based on sensor performance and field conditions.

### 19.7 Detection Mapping

Represent detected objects using their measured distance and angular position.

### 19.8 Multi-Node Detection

Combine measurements from different monitoring poles to improve spatial awareness.

---

## 20. Current Development Status

The distance detection module is currently in the architecture and component-evaluation stage.

The HC-SR04 ultrasonic sensor is proposed for the initial laboratory prototype.

Future development may evaluate LiDAR, radar, infrared sensing, and camera-assisted detection depending on the performance requirements of the agricultural monitoring application.

The actual detection range, accuracy, reliability, and environmental performance will be determined through hardware experiments and field validation.

No unverified sensor performance or animal-classification capability is claimed.

---

## 21. Conclusion

The Distance Detection System provides the sensing foundation for BhumiNetram.

It allows the monitoring pole to collect distance information from the surrounding environment and provide useful measurements to the microcontroller.

When integrated with the 360-degree scanning mechanism, distance measurements can be associated with angular positions to estimate the relative direction and location of potential intrusions.

The initial prototype will use ultrasonic sensing to establish the basic measurement and detection workflow.

Future improvements will focus on more suitable outdoor sensors, intelligent filtering, sensor fusion, object tracking, and AI-assisted animal classification.

The overall objective is to develop a reliable, modular, and energy-conscious distance detection system that supports intelligent agricultural protection.

**BhumiNetram — Intelligent Eyes for Agricultural Protection.**

*रक्षति कृषिं सर्वदा।*