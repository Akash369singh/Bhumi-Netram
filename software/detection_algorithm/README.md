# BhumiNetram – Detection Algorithm

## 1. Introduction

The `detection_algorithm/` directory contains the algorithms responsible for processing sensor measurements, identifying potential object intrusions, estimating approximate detection direction, and determining the appropriate warning level.

The detection algorithm is a core software component of BhumiNetram.

It converts raw sensor measurements into meaningful detection information that can be used by the alert system and future wireless communication modules.

The initial implementation focuses on ultrasonic distance measurement and configurable danger-zone classification.

## 2. Objectives

The detection algorithm aims to:

- Process distance measurements received from ultrasonic sensors.
- Remove invalid and inconsistent sensor readings.
- Reduce measurement noise.
- Confirm potential object detections.
- Classify detections into Safe, Caution, and Danger zones.
- Associate measurements with approximate scanning angles.
- Generate structured detection events.
- Reduce unnecessary warning alerts.
- Support future multi-sensor and AI-based detection.

## 3. Detection System Architecture

The proposed detection-processing workflow is:

```text
       Ultrasonic Sensor
               |
               ▼
       Raw Distance Data
               |
               ▼
       Reading Validation
               |
               ▼
       Noise Filtering
               |
               ▼
      Detection Confirmation
               |
               ▼
      Danger Zone Classification
               |
               ▼
       Direction Estimation
               |
               ▼
       Detection Event Output
               |
        ┌──────┴──────┐
        ▼             ▼
    Alert System  Communication
```

This represents the intended processing architecture. Individual stages will be implemented and validated progressively.

## 4. Distance Measurement Processing

The initial prototype uses an HC-SR04 ultrasonic sensor to measure the approximate distance of objects.

The sensor calculates distance using the duration of the transmitted ultrasonic pulse and its returning echo.

The basic formula is:

\[
Distance = \frac{Time \times Speed\ of\ Sound}{2}
\]

For measurements in centimetres:

\[
Distance(cm) = \frac{Time(\mu s)\times 0.0343}{2}
\]

The factor of two accounts for the outgoing and returning sound paths.

The HC-SR04 has a nominal measurement range of approximately 2 cm to 400 cm under suitable conditions. Actual results depend on the target, environment, sensor alignment, and measurement conditions.

## 5. Sensor Reading Validation

Not every sensor reading should be treated as a valid detection.

The algorithm should identify:

- Missing echo signals.
- Out-of-range measurements.
- Invalid or incomplete readings.
- Sudden inconsistent measurements.
- Sensor communication problems.

Invalid measurements must be marked as UNKNOWN rather than automatically classified as SAFE.

## 6. Noise Filtering

Ultrasonic measurements may fluctuate because of environmental conditions, object surfaces, and sensor limitations.

To improve measurement stability, the initial implementation can use median filtering.

For example, consider these measurements:

```text
Readings:

82 cm
85 cm
240 cm
84 cm
86 cm
```

The unusually high reading may be caused by an inconsistent measurement.

After sorting:

```text
82, 84, 85, 86, 240
```

Median:

```text
85 cm
```

The median provides a representative value that is less affected by an isolated outlier.

More advanced implementations may evaluate moving averages, adaptive filters, and sensor fusion.

## 7. Detection Confirmation

A single sensor measurement should not always generate an intrusion warning.

Future detection logic should confirm an object using repeated valid measurements.

For example:

1. Receive a valid sensor reading.
2. Compare it with the configured detection thresholds.
3. Collect additional measurements.
4. Check whether the detection remains consistent.
5. Generate an event after sufficient confirmation.

This can help reduce false alerts.

The number of required readings and confirmation duration must be determined through testing.

## 8. Danger Zone Classification

The initial prototype uses three configurable detection zones.

| Zone | Illustrative Distance | Response |
|---|---|---|
| Safe | Above 300 cm | Green LED |
| Caution | Above 100 cm and up to 300 cm | Yellow LED |
| Danger | Up to 100 cm | Red LED and buzzer |

These are demonstration thresholds, not universal agricultural intrusion limits.

Actual thresholds must be selected according to sensor capability, pole placement, field geometry, and testing requirements.

### Classification Logic

```cpp
if (distance <= 100) {
    zone = DANGER;
}
else if (distance <= 300) {
    zone = CAUTION;
}
else {
    zone = SAFE;
}
```

Invalid readings should be handled separately.

## 9. Direction Estimation

The initial prototype associates a distance measurement with the approximate servo angle at which it was collected.

For example:

```text
Servo Angle: 30 degrees
Distance: 180 cm
Zone: CAUTION
```

This provides an approximate relative direction from the monitoring pole.

A distance and servo angle can also be represented using polar coordinates:

\[
x = r\cos(\theta)
\]

\[
y = r\sin(\theta)
\]

Where:

- \(r\) represents measured distance.
- \(\theta\) represents the sensor angle.
- \(x,y\) represent relative position coordinates.

These are local relative coordinates, not GPS coordinates.

Accurate field positioning would require a known pole location, a calibrated orientation reference, and appropriate field mapping.

## 10. Detection Event Structure

The algorithm may generate structured events for the alert and communication modules.

Example:

```json
{
  "node_id": "BN_NODE_01",
  "distance_cm": 85,
  "servo_angle_deg": 90,
  "detection_zone": "DANGER",
  "event_status": "CONFIRMED"
}
```

The values are illustrative.

## 11. False Alarm Reduction

Agricultural environments can create false detections due to:

- Moving crop leaves.
- Wind.
- Rain.
- Birds.
- Insects.
- Uneven ground.
- Sensor reflections.
- Temporary measurement errors.

Future improvements may include:

- Repeated detection confirmation.
- Median and moving-average filtering.
- Hysteresis between zone transitions.
- Detection persistence.
- Multiple-sensor validation.
- Environmental compensation.
- Camera-assisted object classification.

## 12. Object Detection vs Animal Classification

The initial HC-SR04-based prototype can estimate object distance.

It cannot independently identify whether the detected object is:

- A cow.
- A nilgai.
- A wild boar.
- A human.
- A vehicle.
- Another physical object.

Species identification requires additional sensing capabilities, such as camera-based computer vision or suitable multi-sensor classification.

Future AI-based processing may be explored after collecting and validating real agricultural field data.

## 13. Algorithm Development Stages

### Stage 1 – Basic Distance Detection

Read ultrasonic measurements and validate sensor responses.

### Stage 2 – Measurement Filtering

Implement median filtering and handle invalid measurements.

### Stage 3 – Danger Zone Classification

Implement configurable Safe, Caution, and Danger thresholds.

### Stage 4 – Direction Association

Associate measurements with scanning angles.

### Stage 5 – False Alarm Reduction

Introduce repeated detection confirmation and hysteresis.

### Stage 6 – Multi-Sensor Processing

Explore sensor fusion for more reliable detection.

### Stage 7 – AI-Based Classification

Investigate camera-based object and animal classification as a future research direction.

## 14. Testing and Performance Evaluation

The algorithm should be evaluated using controlled measurements.

| Metric | Purpose |
|---|---|
| Distance Error | Evaluate measurement accuracy |
| Detection Rate | Measure successful detections |
| False Alarm Rate | Evaluate unnecessary alerts |
| Missed Detection Rate | Evaluate undetected objects |
| Response Time | Measure detection delay |
| Zone Classification Accuracy | Evaluate correct zone decisions |
| Detection Consistency | Evaluate repeatability |

Real field tests will be necessary before making performance claims.

## 15. Current Development Status

The initial Arduino firmware includes:

- Ultrasonic distance measurement.
- Basic median filtering.
- Invalid reading handling.
- Safe, Caution, and Danger classification.
- Approximate servo-angle association.
- LED and buzzer response.

Advanced detection confirmation, hysteresis, AI classification, sensor fusion, and multi-node tracking are future development tasks.

## 16. Future Scope

Potential research and development improvements include:

- Adaptive detection thresholds.
- Advanced signal filtering.
- Multi-sensor fusion.
- Camera-based animal recognition.
- Edge AI processing.
- Direction-aware threat assessment.
- Multi-node field mapping.
- Intelligent alert prioritization.
- Environmental noise compensation.

## 17. Conclusion

The detection algorithm transforms raw sensor measurements into useful monitoring information.

Its development will progress from basic ultrasonic distance measurement to more advanced detection, filtering, classification, and sensor-fusion techniques.

The long-term objective is to develop a reliable and affordable detection framework suitable for agricultural monitoring environments.

---

**Project:** BhumiNetram

**Module:** Detection Algorithm

**Primary Language:** C/C++

**Initial Sensor:** HC-SR04

**Development Status:** Initial prototype and algorithm development

*रक्षति कृषिं सर्वदा*