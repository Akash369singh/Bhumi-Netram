# 12. Alert System

## 1. Introduction

The Alert System is one of the most important functional modules of **BhumiNetram – Intelligent Eyes for Agricultural Protection**.

The primary purpose of this module is to inform the farmer whenever a potentially harmful object, animal, or unauthorized movement is detected within the monitored agricultural area.

BhumiNetram is designed to continuously monitor the surrounding environment using a rotating sensing mechanism. When the detection system identifies an object within a predefined monitoring zone, the microcontroller processes the sensor information and determines whether an alert is necessary.

Once a potential threat is confirmed, the Alert System communicates the event through suitable notification methods.

These methods may include:

- Local buzzer or siren activation.
- High-visibility LED indicators.
- Wireless communication with a central gateway.
- Mobile notifications to the farmer.
- Event logging for monitoring and analysis.
- Direction-based information about the detected object.

The Alert System aims to reduce the time between detecting a potential threat and informing the farmer.

It is important to understand that an alert indicates a detected object or potential intrusion. A distance sensor alone cannot confirm whether the detected object is a cow, nilgai, wild boar, human, or another object. Reliable species identification would require additional sensing technologies, such as a camera and an appropriate classification model.

---

## 2. Objectives of the Alert System

The main objectives are:

1. **Immediate Threat Notification:** Inform the farmer when a potential intrusion is detected.

2. **Local Warning:** Activate a buzzer, siren, or visual indicator near the monitoring pole.

3. **Remote Notification:** Transmit important detection events to a gateway or farmer-facing application.

4. **Threat Prioritization:** Generate different alert levels according to detection distance and configured danger zones.

5. **Directional Information:** Include the approximate scanning direction of the detected object.

6. **False Alert Reduction:** Avoid unnecessary notifications caused by temporary sensor noise or unstable measurements.

7. **Reliable Communication:** Support message acknowledgement, retries, and event storage when communication is temporarily unavailable.

8. **Low-Power Operation:** Ensure that the alert mechanism does not unnecessarily drain the solar-powered battery system.

9. **Event Monitoring:** Maintain a record of important detection events for future analysis.

10. **Expandable Architecture:** Allow future integration with mobile applications, cloud platforms, and intelligent detection algorithms.

---

## 3. Position of the Alert System in BhumiNetram

The Alert System operates after the sensing, scanning, distance measurement, and threat classification stages.

It receives processed information from the Danger Zone Algorithm and decides which notification actions should be performed.

### Basic Alert Workflow

```text
        Surrounding Environment
                 |
                 v
          Sensor Detection
                 |
                 v
          360-Degree Scan
                 |
                 v
         Distance Measurement
                 |
                 v
        Detection Validation
                 |
                 v
        Danger Zone Algorithm
                 |
                 v
           Alert System
                 |
       +---------+---------+
       |         |         |
       v         v         v
     Buzzer     LED     Wireless
       |         |         |
       v         v         v
   Local      Visual    Gateway /
   Warning    Warning   Communication
                           |
                           v
                     Farmer Alert
```

This architecture separates detection from notification.

The sensor identifies a possible object, the decision algorithm evaluates its priority, and the Alert System performs the appropriate response.

---

## 4. Types of Alerts

BhumiNetram uses multiple alert methods to provide information to the farmer through different channels.

### 4.1 Local Audio Alert

A buzzer or siren can be installed on the monitoring pole.

When a potentially dangerous object is detected, the microcontroller can activate the audio warning system.

The purpose of the local audio alert is to:

- Inform people working near the monitoring pole.
- Produce a warning sound in the monitored agricultural area.
- Act as a non-lethal deterrent where appropriate.
- Provide an immediate indication that a detection event has occurred.

Different sound patterns can be configured for different threat levels.

For example:

| Alert Level | Possible Audio Response |
|---|---|
| Safe | No sound |
| Caution | Short intermittent beep |
| Danger | Repeated warning sound |
| Critical | High-priority siren pattern |

The actual sound intensity and operating duration must be selected according to the application, local conditions, and safety requirements.

A warning sound should not be assumed to repel every animal. Some animals may become accustomed to repeated sounds, and sudden loud sounds can create unwanted disturbance.

### 4.2 Visual Alert

Visual alerts provide an additional warning mechanism.

The system can use LEDs mounted on the monitoring pole.

A simple implementation may include:

| LED Indicator | Meaning |
|---|---|
| Green | Normal monitoring condition |
| Yellow | Object detected in caution zone |
| Red | Object detected in danger zone |
| Blue | Communication or system-status indication |

The exact colour assignments are configurable.

LED indicators can help farmers understand the system status without opening a mobile application.

For outdoor applications, high-brightness LEDs with suitable weatherproof protection may be required.

### 4.3 Wireless Alert

Wireless communication allows BhumiNetram to transmit detection information beyond the immediate location of the monitoring pole.

A monitoring unit can send an alert packet to a central gateway.

The gateway may forward the information to a remote server, dashboard, or farmer-facing mobile application.

Possible wireless technologies include:

- LoRa.
- LoRaWAN.
- GSM or 4G LTE.
- Wi-Fi.
- Other suitable low-power communication technologies.

The selection depends on communication distance, network availability, power consumption, cost, and deployment requirements.

**Important:** A LoRa module generally cannot send a notification directly to an ordinary smartphone. A suitable gateway or another compatible receiving device is required. Cellular connectivity can provide a direct route to an online notification service when network coverage and supporting infrastructure are available.

---

## 5. Alert Levels and Priority Classification

BhumiNetram uses the concept of multiple alert levels to prioritize detected objects.

The alert priority is determined by the Danger Zone Algorithm.

A basic three-level model is proposed.

### 5.1 Safe Condition

The object is outside the configured warning range, or no valid detection has been confirmed.

System response:

- Continue normal monitoring.
- Keep the warning siren inactive.
- Maintain the normal LED indication.
- Continue scanning the surrounding environment.

### 5.2 Caution Alert

An object is detected within the configured caution zone.

System response:

- Activate the caution LED.
- Optionally generate a short audio warning.
- Record the detection event.
- Send a low-priority wireless event when configured.

### 5.3 Danger Alert

An object is detected within the configured danger zone and the detection has passed the validation process.

System response:

- Activate the danger LED.
- Trigger the configured audio warning.
- Send a high-priority wireless alert.
- Record the event with distance and direction information.
- Inform the farmer through the available communication channel.

### Example Alert Configuration

The following values are only illustrative:

| Condition | Example Distance | Alert Priority |
|---|---:|---|
| Safe | Greater than 8 m | Low |
| Caution | 3–8 m | Medium |
| Danger | 0–3 m | High |

These thresholds must be configured after considering the sensor's actual measurement range, field dimensions, sensor height, crop layout, and the distance at which intervention is useful.

The example values are not fixed specifications for every agricultural field.

---

## 6. Alert Generation Logic

The Alert System should not activate every time a sensor reports a single unusual measurement.

Sensor readings may fluctuate because of:

- Environmental interference.
- Irregular object surfaces.
- Wind and vegetation movement.
- Rain and moisture.
- Sensor limitations.
- Temporary measurement errors.

Therefore, BhumiNetram should use a validation process before generating an important alert.

### Proposed Alert Generation Process

1. Obtain a distance measurement from the sensing module.
2. Check whether the measurement is within the valid sensor range.
3. Apply the configured filtering method.
4. Check whether the detection persists for the required number of observations.
5. Determine the corresponding danger zone.
6. Assign an alert priority.
7. Generate an event identifier.
8. Activate the appropriate local indicators.
9. Prepare a wireless notification packet.
10. Store the event information.

### Basic Pseudocode

```text
START

Initialize alert system

Initialize buzzer
Initialize LED indicators
Initialize communication module

WHILE system is running:

    Read detection information

    IF sensor reading is invalid:

        Ignore invalid measurement
        Continue monitoring

    ELSE:

        Validate detection

        IF detection is not confirmed:

            Maintain normal status

        ELSE:

            Determine danger zone

            IF zone == SAFE:

                Maintain normal indication

            ELSE IF zone == CAUTION:

                Activate caution LED
                Generate caution event
                Send notification if enabled

            ELSE IF zone == DANGER:

                Activate danger LED
                Activate warning buzzer
                Generate high-priority event
                Send urgent notification

            END IF

            Store event information

    END IF

END WHILE

END
```

This pseudocode describes the proposed logic. Actual implementation will require sensor-specific validation, timing, communication handling, and power-management functions.

---

## 7. Direction-Based Alert Information

One of the important features of BhumiNetram is its proposed 360-degree monitoring mechanism.

A rotating sensor can measure objects at different angular positions.

The approximate direction of detection can therefore be included in the alert message.

For example:

| Scanning Angle | Approximate Direction |
|---:|---|
| 0° | Reference direction |
| 45° | Front-right |
| 90° | Right |
| 135° | Rear-right |
| 180° | Rear |
| 225° | Rear-left |
| 270° | Left |
| 315° | Front-left |

The direction labels depend on how the monitoring pole is installed and calibrated.

A rotating sensor's commanded angle should not automatically be treated as its actual physical angle. Accurate direction estimation requires suitable mechanical positioning and, where necessary, position feedback.

### Example

Suppose the sensor detects an object:

- Distance: 2.5 metres.
- Scanning angle: 90 degrees.
- Detection zone: Danger.

The system may generate the following message:

```text
BHUMINETRAM ALERT

Status: DANGER
Object: Unclassified Object
Distance: 2.5 m
Direction: Right
Scanning Angle: 90 degrees
Priority: HIGH
```

This provides more useful information than a basic message that only says an object has been detected.

The reported direction is relative to the monitoring unit unless the system has an additional calibrated geographic reference.

---

## 8. Local Alert Hardware

The local warning mechanism can be implemented using a microcontroller and suitable output devices.

### 8.1 Buzzer

A buzzer generates an audible warning.

For a small prototype, an appropriate low-voltage buzzer can be used.

For a larger outdoor siren, a separate driver circuit or relay-based switching arrangement may be required, depending on the load.

The buzzer or siren must not be connected directly to a microcontroller GPIO if its current requirement exceeds the pin's safe output capability.

### 8.2 LED Indicators

LEDs indicate system status and alert priority.

Suitable current-limiting resistors or dedicated LED drivers must be used.

For outdoor deployment, the indicator assembly should be protected from rain and dust.

### 8.3 Driver Circuit

A transistor, MOSFET, or suitable driver module can be used to control a buzzer or other higher-current output device.

A simplified architecture is:

```text
Microcontroller GPIO
        |
        v
 Driver Circuit
        |
        v
 Buzzer / Siren
        |
        v
 External Power Supply
```

The output device must use a suitable regulated supply, and the circuit must include appropriate protection.

For inductive loads, suitable flyback protection may be necessary.

### 8.4 Power Considerations

Audio and visual alert devices can consume more power than the sensing electronics.

Therefore, the system should consider:

- Alert duration.
- Number of activations per hour.
- Buzzer or siren current.
- LED power consumption.
- Battery state of charge.
- Solar charging availability.

The controller should avoid leaving high-power warning devices continuously active unless the application specifically requires it.

---

## 9. Remote Notification Architecture

The remote notification system is intended to inform the farmer even when they are away from the monitoring pole.

A possible architecture is:

```text
Monitoring Pole
      |
      v
Microcontroller
      |
      v
Wireless Module
      |
      v
Central Gateway
      |
      v
Internet / Cellular Network
      |
      v
Cloud Server
      |
      v
Notification Service
      |
      v
Farmer's Smartphone
```

This is a proposed architecture. The actual design may be simplified for the initial prototype.

### 9.1 Monitoring Pole

The monitoring pole collects detection information and generates an event.

### 9.2 Wireless Module

The wireless module transmits the event to the receiving device.

### 9.3 Central Gateway

The gateway collects messages from one or more monitoring poles.

It can forward the messages through an internet-connected network.

### 9.4 Cloud Server

A cloud server can receive, store, and process detection events.

It may also support:

- Event history.
- Monitoring dashboards.
- Device health information.
- Battery status.
- Communication status.
- Multiple monitoring units.

### 9.5 Farmer's Smartphone

The farmer can receive a notification containing the detection priority, approximate direction, distance, and monitoring unit identifier.

The mobile application is a future software integration possibility and is not assumed to be part of the initial hardware prototype.

---

## 10. Notification Message Format

A structured message format helps different hardware and software modules exchange information.

BhumiNetram can use JSON for event communication.

### Example JSON Event

```json
{
  "project": "BhumiNetram",
  "device_id": "BN_NODE_001",
  "event_id": "BN_EVENT_0001",
  "event_type": "OBJECT_DETECTED",
  "alert_level": "DANGER",
  "priority": "HIGH",
  "distance_m": 2.5,
  "angle_deg": 90,
  "direction": "RIGHT",
  "object_class": "UNCLASSIFIED",
  "local_alert": true,
  "timestamp": "2026-12-22T10:30:00Z",
  "battery_voltage": 12.4
}
```

The values are illustrative.

The `object_class` field should remain `UNCLASSIFIED` when the system only has distance or motion sensing and has no validated object-classification capability.

The battery voltage field should be populated only if an appropriate voltage measurement circuit is implemented.

### Important Message Fields

| Field | Purpose |
|---|---|
| device_id | Identifies the monitoring pole |
| event_id | Uniquely identifies the event |
| event_type | Describes the detected condition |
| alert_level | Indicates the alert category |
| priority | Defines notification priority |
| distance_m | Stores measured distance |
| angle_deg | Stores the approximate scanning angle |
| direction | Provides a relative direction label |
| object_class | Stores the classification, if available |
| timestamp | Records the event time |
| battery_voltage | Provides battery telemetry, if measured |

---

## 11. Alert Notification on a Mobile Application

A future BhumiNetram mobile application can display detection information in a simple and understandable format.

### Example Notification

```text
BHUMINETRAM - FIELD ALERT

A potential intrusion has been detected.

Monitoring Unit: BN_NODE_001
Alert Level: DANGER
Distance: 2.5 metres
Direction: Right

Please check the monitored field area.
```

The application may provide:

1. Current monitoring status.
2. Recent detection events.
3. Alert priority.
4. Monitoring pole identification.
5. Approximate detection direction.
6. Battery status.
7. Communication status.
8. Alert history.
9. Device fault notifications.

The application should clearly distinguish between a confirmed object detection and a verified animal classification.

---

## 12. False Alert Prevention

False alerts are a major challenge in agricultural monitoring systems.

An unnecessary warning may disturb farmers and nearby residents and reduce confidence in the system.

BhumiNetram should therefore use multiple validation techniques.

### 12.1 Measurement Filtering

The system can use median filtering or a moving average to reduce unstable sensor measurements.

### 12.2 Persistence Checking

A detection should be observed consistently over a configured number of measurements before a high-priority alert is generated.

### 12.3 Hysteresis

Different entry and exit thresholds can prevent repeated switching between alert states when an object moves near a zone boundary.

### 12.4 Cooldown Period

After an alert is generated, the system can apply a configurable cooldown period to avoid sending repeated notifications for the same continuously detected object.

However, a cooldown must not suppress a genuinely new or more severe event.

### 12.5 Multi-Sensor Validation

Future versions can combine distance sensors, radar, PIR sensors, or cameras.

Combining multiple sensing methods may improve reliability, but the effectiveness must be evaluated experimentally.

### 12.6 Environmental Validation

The system should be tested under different conditions, including:

- Daylight.
- Night-time.
- Rain.
- Wind.
- Moving vegetation.
- Dust.
- Uneven agricultural terrain.

No filtering technique can eliminate every false detection. Field testing is necessary to establish realistic performance.

---

## 13. Alert Acknowledgement and Communication Reliability

Wireless messages may fail because of weak signal strength, interference, temporary network outages, or gateway unavailability.

The system should therefore consider a reliable message-handling mechanism.

### Proposed Communication Process

1. Generate an alert event.
2. Assign a unique event ID.
3. Store the event locally.
4. Attempt wireless transmission.
5. Wait for an acknowledgement when supported.
6. Retry transmission if acknowledgement is not received.
7. Mark the event as delivered after successful acknowledgement.
8. Retain undelivered events for later transmission.

### Example

```text
Alert Generated
      |
      v
Store Event Locally
      |
      v
Send Wireless Message
      |
      v
Acknowledgement Received?
      |
   +--+--+
   |     |
  YES    NO
   |     |
   v     v
Mark   Retry / Queue
Sent   for Later
```

A locally generated siren or LED warning should not depend on internet connectivity.

This is important because rural internet and cellular connectivity may not always be available.

---

## 14. Alert System Power Management

BhumiNetram is designed around a solar-powered energy architecture.

The Alert System must therefore operate efficiently.

Possible power-saving techniques include:

- Keeping the buzzer inactive during normal monitoring.
- Using LEDs only when required.
- Limiting the duration of audio warnings.
- Sending compact wireless packets.
- Avoiding unnecessary repeated transmissions.
- Monitoring battery state.
- Applying suitable sleep modes to the microcontroller and wireless module where practical.

### Alert Energy Estimation

The energy consumed by an alert device can be estimated using:

\[
E = P \times t
\]

Where:

- \(E\) = Energy consumption in Wh.
- \(P\) = Device power in watts.
- \(t\) = Operating time in hours.

For example, if a hypothetical 2 W warning device operates for 30 seconds:

\[
t = \frac{30}{3600} \text{ hours}
\]

\[
E = 2 \times \frac{30}{3600}
\]

\[
E \approx 0.0167 \text{ Wh}
\]

This is an illustrative calculation. Actual consumption must be measured using the selected buzzer or siren.

The total energy budget should include the controller, sensors, scanning motor, wireless module, indicators, and alert devices.

---

## 15. Software Architecture

The Alert System can be divided into smaller software modules.

### Proposed Software Modules

| Module | Responsibility |
|---|---|
| Alert Manager | Controls the overall alert process |
| Zone Handler | Receives safe, caution, or danger classification |
| Audio Controller | Controls buzzer and siren patterns |
| LED Controller | Controls visual indicators |
| Notification Manager | Prepares notification messages |
| Communication Handler | Transmits wireless messages |
| Event Logger | Stores detection events |
| Power Monitor | Checks available battery information |
| Alert Validator | Prevents unnecessary alert generation |

### Suggested Software Flow

```text
              Main Controller
                     |
                     v
               Alert Manager
                     |
          +----------+----------+
          |          |          |
          v          v          v
      Zone       Alert       Event
     Handler    Validator    Logger
          |
          v
     Priority Manager
          |
     +----+----+
     |         |
     v         v
 Local Alert  Remote Alert
     |         |
     v         v
 Buzzer/LED  Communication
```

This modular structure makes the system easier to test, maintain, and expand.

---

## 16. Prototype Implementation

The first prototype should focus on demonstrating the basic alert mechanism.

A simple implementation may use:

| Component | Purpose |
|---|---|
| Arduino Uno R3 | Main controller |
| HC-SR04 | Short-range distance measurement |
| SG90 Servo | Basic scanning movement |
| Active Buzzer | Local audio alert |
| Red LED | Danger indication |
| Yellow LED | Caution indication |
| Resistors | LED current limiting |
| External regulated supply | Suitable power for the servo |
| Breadboard and wires | Prototype connections |

The first prototype should demonstrate:

1. Distance measurement.
2. Basic object detection.
3. Distance-based zone classification.
4. Buzzer activation.
5. LED indication.
6. Basic alert-state transitions.

The HC-SR04 is a short-range sensor, commonly specified for approximately 2 cm to 4 m under suitable conditions. It is appropriate for an initial demonstration, not proof of long-distance agricultural coverage.

The SG90 provides limited angular movement and should not be treated as a precise continuous 360-degree positioning mechanism.

### Prototype Development Stages

**Stage 1 – Basic Local Alert**

- Read distance from the sensor.
- Define caution and danger thresholds.
- Activate LEDs and buzzer.
- Verify output behaviour.

**Stage 2 – Scanning-Based Alert**

- Integrate the rotating sensor.
- Record the scanning angle.
- Associate each detection with its measured direction.
- Test alert behaviour across different angles.

**Stage 3 – Wireless Alert**

- Integrate a suitable wireless module.
- Prepare structured detection messages.
- Transmit alerts to a receiver or gateway.
- Test communication reliability.

**Stage 4 – Solar and Battery Integration**

- Connect the alert system to the power-management architecture.
- Measure current consumption.
- Evaluate alert operation under different battery conditions.

**Stage 5 – Advanced Notification**

- Develop a farmer-facing dashboard or mobile application.
- Add event history and device health monitoring.
- Integrate camera-based object classification if required.

---

## 17. Testing and Performance Evaluation

The Alert System must be tested to determine whether it behaves correctly under different operating conditions.

### 17.1 Functional Testing

Verify:

- Correct buzzer activation.
- Correct LED indication.
- Correct alert-level assignment.
- Correct event-message generation.
- Correct wireless transmission.

### 17.2 Distance-Based Testing

Place test objects at different known distances.

Compare measured distance with actual distance and observe whether the correct alert level is generated.

### 17.3 Direction-Based Testing

Test object detection at different scanning angles.

Verify that the reported direction corresponds to the actual orientation of the sensing unit.

### 17.4 Communication Testing

Evaluate:

- Message delivery success.
- Packet loss.
- Retry behaviour.
- Acknowledgement handling.
- Recovery after communication failure.

### 17.5 Power Testing

Measure:

- Normal operating current.
- Buzzer activation current.
- LED current.
- Wireless transmission current.
- Total energy consumption during repeated alerts.

### 17.6 Environmental Testing

Evaluate performance in different lighting, weather, and vegetation conditions.

### Suggested Performance Metrics

| Metric | Purpose |
|---|---|
| Alert response time | Measures time from validated detection to local warning |
| Detection-to-notification delay | Measures remote alert delay |
| False alert rate | Measures unnecessary alerts |
| Missed detection rate | Measures undetected test events |
| Message delivery rate | Measures successful communication |
| Battery consumption | Measures alert-related energy use |
| Alert repeat rate | Measures duplicate notifications |

The results should be measured and documented during actual prototype testing rather than assumed in advance.

---

## 18. Safety and Responsible Alert Design

BhumiNetram is intended to support agricultural protection through non-lethal warning and monitoring.

The Alert System should follow these principles:

1. Do not use dangerous electrical deterrents as part of the alert mechanism.
2. Do not create a system that can physically injure animals or people.
3. Avoid unnecessarily loud or continuous warning sounds.
4. Consider nearby homes, livestock, workers, and wildlife.
5. Protect electronic components from rain and accidental contact.
6. Ensure that the warning mechanism does not interfere with essential agricultural activities.
7. Provide clear notification information without making unsupported claims about the detected object's identity.
8. Design the system so that a communication failure does not disable local detection and warning.

The system should assist the farmer in making informed decisions, not replace human judgement in situations involving people or wildlife.

---

## 19. Limitations

The proposed Alert System has several limitations that must be considered.

### 19.1 Sensor Limitations

The quality of an alert depends on the reliability of the sensing system.

An inaccurate or missed measurement can result in an incorrect alert decision.

### 19.2 Object Classification

A basic distance sensor cannot identify the species or exact identity of a detected object.

Additional hardware and validated algorithms are necessary for classification.

### 19.3 Communication Availability

Remote notifications depend on suitable wireless infrastructure.

A lack of network connectivity may delay delivery to the farmer.

### 19.4 Environmental Noise

Wind, rain, vegetation, and other environmental factors may cause false detections.

### 19.5 Power Availability

Repeated operation of high-power sirens and wireless transmitters can increase energy consumption.

The power system must be designed accordingly.

### 19.6 Alert Fatigue

Too many unnecessary notifications may reduce the farmer's attention to important alerts.

Filtering, event grouping, and appropriate priority assignment are therefore important.

---

## 20. Future Improvements

The Alert System can be improved in future versions through:

### 20.1 AI-Based Animal Classification

Integrate a camera and computer-vision model to distinguish between different objects and animal categories.

### 20.2 Intelligent Alert Prioritization

Use additional information, such as object movement, detection persistence, and estimated location, to prioritize alerts.

### 20.3 Mobile Application Integration

Develop a dedicated BhumiNetram application for Android and other supported platforms.

### 20.4 GPS-Based Location Support

Add suitable positioning hardware or a surveyed installation map to associate alerts with geographic locations.

### 20.5 Multi-Pole Alert Coordination

Allow multiple monitoring poles to share detection information through a gateway.

### 20.6 Cloud-Based Event Analytics

Store historical detection information and analyze patterns in animal movement.

### 20.7 Battery-Aware Alert Scheduling

Adapt non-critical alert behaviour according to available battery energy without compromising essential warning functions.

### 20.8 Multi-Channel Notifications

Support combinations of local sirens, LEDs, mobile notifications, and dashboard alerts.

---

## 21. Expected Outcome

After successful implementation and testing, the Alert System is expected to provide:

- Local warning when a validated potential intrusion is detected.
- Visual indication of alert priority.
- Approximate direction and distance information.
- Wireless communication of detection events.
- Structured event records.
- Reduced unnecessary notifications through validation.
- Integration with the solar-powered monitoring architecture.
- A foundation for future intelligent agricultural monitoring.

These are intended engineering outcomes. Their actual performance will depend on the selected components, software implementation, communication infrastructure, and field-testing results.

---

## 22. Current Development Status

The Alert System is part of the proposed BhumiNetram architecture.

The development process is planned in stages, beginning with a basic microcontroller-based buzzer and LED alert prototype.

The initial implementation will focus on reliable local alerts and distance-based threat classification.

Wireless notifications, advanced event management, and mobile application integration can be introduced in later development stages.

No untested alert range, response time, communication reliability, or animal-repelling effectiveness is claimed at this stage.

---

## 23. Conclusion

The Alert System provides the communication and warning layer of BhumiNetram.

It connects the detection and decision-making modules with the farmer through local and remote notification mechanisms.

By combining audio warnings, visual indicators, wireless communication, event logging, and configurable threat priorities, the system aims to make agricultural monitoring more informative and responsive.

Its modular design also creates opportunities for future integration with artificial intelligence, multi-pole monitoring, cloud-based analytics, and mobile applications.

Ultimately, the Alert System is intended to transform a detected event into useful and timely information, helping farmers monitor their agricultural fields more effectively.

**BhumiNetram – Intelligent Eyes for Agricultural Protection.**

**रक्षति कृषिं सर्वदा।**