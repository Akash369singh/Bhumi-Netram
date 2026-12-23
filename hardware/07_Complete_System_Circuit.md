# Complete System Circuit Diagram and Hardware Integration

**Project:** BhumiNetram – Intelligent Eyes for Agricultural Protection

**Tagline:** Intelligent Eyes for Agricultural Protection

**Module:** Complete Hardware Circuit Integration

**Main Controller:** Arduino Uno R3

**Initial Prototype:** HC-SR04 + SG90 Servo + LED Indicators + Buzzer

**Future Integration:** Solar Power + Battery Management + Wireless Communication

**Development Status:** Initial Prototype Architecture

---

## 1. Introduction

The Complete System Circuit represents the overall hardware integration of the BhumiNetram project.

It combines the individual electronic modules into a unified monitoring and alert system.

The primary purpose of this circuit is to detect nearby objects, estimate their distance, associate measurements with the scanning direction, classify detections into predefined warning zones and generate suitable alerts.

The proposed system uses a microcontroller as its central processing unit.

An ultrasonic distance sensor provides distance measurements. A servo motor demonstrates directional scanning by changing the sensor's angular position. LED indicators and a buzzer provide local warning signals.

The power supply subsystem provides suitable electrical power to the connected components.

In future versions, the architecture can be expanded with solar charging, rechargeable battery storage, wireless communication and advanced sensing technologies.

The complete system is divided into two development configurations:

1. **Initial Low-Cost Prototype:** A basic working demonstration using readily available electronics.
2. **Future Field-Oriented Architecture:** An upgraded system with solar energy, battery protection, wireless communication and improved outdoor sensing.

This separation is important because not every proposed feature will be present in the first prototype.

---

## 2. Objectives

The main objectives of the complete circuit are:

1. Integrate all initial hardware modules into one system.
2. Establish reliable electrical connections.
3. Perform distance detection using an ultrasonic sensor.
4. Demonstrate angular scanning using a servo motor.
5. Associate sensor measurements with scanning direction.
6. Classify detected objects into warning zones.
7. Generate visual alerts through LEDs.
8. Generate audible warnings through a buzzer.
9. Maintain stable power distribution.
10. Provide a modular foundation for future hardware expansion.
11. Support future solar-powered operation.
12. Enable future wireless communication between monitoring units.

---

## 3. Overall System Architecture

The complete BhumiNetram prototype consists of several interconnected subsystems.

### Major Hardware Modules

| S. No. | Module | Main Component | Function |
|---|---|---|---|
| 1 | Control Unit | Arduino Uno R3 | Processes sensor data |
| 2 | Distance Detection | HC-SR04 | Measures object distance |
| 3 | Scanning Mechanism | SG90 Servo | Changes sensor direction |
| 4 | Visual Alert | LEDs | Indicates detection zone |
| 5 | Audible Alert | Active Buzzer | Generates warning sound |
| 6 | Power Supply | USB and regulated DC supply | Powers electronics |
| 7 | Solar Charging | Solar panel and charge controller | Future energy generation |
| 8 | Battery Management | Battery and compatible BMS | Future energy storage and protection |
| 9 | Communication | LoRa or cellular module | Future remote alerts |

---

## 4. Complete System Block Diagram

The following diagram illustrates the functional architecture of BhumiNetram.

```text
                    ENVIRONMENT
                         |
                         |
                         v
                +----------------+
                | DISTANCE SENSOR|
                |    HC-SR04     |
                +----------------+
                         |
                         |
                         v
                +----------------+
                |   ARDUINO UNO  |
                |      R3        |
                +----------------+
                    |        |
                    |        |
                    v        v
              SERVO MOTOR   DETECTION
                 SG90       PROCESSING
                              |
                    +---------+---------+
                    |         |         |
                    v         v         v
                 GREEN     YELLOW      RED
                  LED        LED        LED
                              |
                              v
                           BUZZER


          POWER SUPPLY SUBSYSTEM
                     |
                     v
             REGULATED DC POWER
                     |
             +-------+-------+
             |               |
             v               v
          ARDUINO         SERVO SUPPLY
```

The diagram represents the initial prototype's primary functional modules.

The solar charging and battery system are future extensions and are not required for the first indoor demonstration.

---

## 5. Complete Component List

The following components form the initial prototype.

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino Uno R3 | 1 | Main controller |
| HC-SR04 Ultrasonic Sensor | 1 | Distance measurement |
| SG90 Servo Motor | 1 | Angular scanning |
| Green LED | 1 | Safe-zone indication |
| Yellow LED | 1 | Caution-zone indication |
| Red LED | 1 | Danger-zone indication |
| Active Buzzer | 1 | Audible warning |
| NPN Transistor | 1 | Buzzer switching, if required |
| LED Resistors | 3 | Current limiting |
| Base Resistor | 1 | Transistor base-current limiting |
| Breadboard | 1 | Circuit assembly |
| Jumper Wires | As required | Electrical connections |
| USB Cable | 1 | Arduino programming and power |
| Regulated 5V Supply | 1 | Servo power |
| Mounting Material | As required | Sensor and servo support |

The exact resistor values and power-supply ratings must be finalized according to the selected components.

---

## 6. Arduino Uno Pin Configuration

The Arduino Uno acts as the central controller.

The following pin configuration is proposed for the initial prototype.

| Arduino Pin | Connected Component | Function |
|---|---|---|
| D9 | HC-SR04 TRIG | Ultrasonic trigger |
| D10 | HC-SR04 ECHO | Echo signal |
| D6 | SG90 Signal | Servo control |
| D2 | Green LED | Safe indication |
| D3 | Yellow LED | Caution indication |
| D4 | Red LED | Danger indication |
| D5 | Transistor Driver Input | Buzzer control |
| 5V | HC-SR04 VCC | Sensor power |
| GND | Common Ground | Electrical reference |

The Arduino pin assignment can be changed in software if necessary.

The servo signal wire connects to D6, but its power must come from a suitable regulated supply.

---

## 7. Ultrasonic Sensor Connection

The HC-SR04 is responsible for measuring the distance between the sensor and a reflecting object.

It works by transmitting an ultrasonic pulse and measuring the time taken for the reflected signal to return.

### Connection Table

| HC-SR04 Pin | Arduino Connection |
|---|---|
| VCC | 5V |
| TRIG | D9 |
| ECHO | D10 |
| GND | GND |

### Working Principle

1. Arduino sends a short trigger pulse.
2. HC-SR04 transmits an ultrasonic burst.
3. The sound wave travels toward an object.
4. The reflected wave returns to the sensor.
5. The sensor generates an echo pulse.
6. Arduino measures the echo duration.
7. Distance is calculated from the measured time.

The approximate distance calculation is:

\[
d=\frac{t\times v}{2}
\]

Where:

- \(d\) = Distance to the reflecting object.
- \(t\) = Measured round-trip time.
- \(v\) = Speed of sound in air.

For temperature near ordinary room conditions, the speed of sound is approximately 343 metres per second.

The HC-SR04 is generally suitable for short-range experiments, with a commonly specified nominal range of approximately 2cm to 4m under suitable conditions.

It is not a long-range agricultural surveillance sensor.

---

## 8. Servo Motor Connection

The servo motor changes the angular position of the ultrasonic sensor.

This provides a basic demonstration of directional scanning.

### Connection Table

| SG90 Wire | Connection |
|---|---|
| Orange / Yellow | Arduino D6 |
| Red | External regulated 5V positive |
| Brown / Black | External supply GND |

The external supply ground must be connected to Arduino GND.

### Scanning Principle

The Arduino sends a control signal to the servo.

The servo moves to the requested angular position.

The ultrasonic sensor measures distance at that direction.

The Arduino associates the distance measurement with the commanded scan angle.

The basic prototype can scan selected positions across the servo's usable angular range.

**Important:** A standard SG90 provides limited positional rotation, commonly around 180 degrees depending on the specific unit. It does not provide accurate continuous 360-degree positional scanning.

The initial prototype therefore demonstrates partial angular scanning rather than a complete 360-degree field-monitoring system.

A true 360-degree implementation will require a suitable rotating mechanism, position feedback and a mechanically validated design.

---

## 9. LED Indicator Connection

Three LEDs are used to indicate different detection conditions.

| LED | Arduino Pin | Function |
|---|---|---|
| Green | D2 | Safe Zone |
| Yellow | D3 | Caution Zone |
| Red | D4 | Danger Zone |

Each LED must be connected with a suitable current-limiting resistor.

### Basic Connection

```text
Arduino D2 ---- Resistor ---- Green LED ---- GND

Arduino D3 ---- Resistor ---- Yellow LED --- GND

Arduino D4 ---- Resistor ---- Red LED ------ GND
```

The resistor must be selected according to the LED forward voltage, desired current and Arduino output ratings.

The LEDs provide a simple visual indication of the detected condition.

---

## 10. Buzzer Connection

The buzzer provides an audible warning when an object enters the configured danger zone.

For the initial prototype, a compatible active buzzer may be used.

A transistor or suitable driver circuit should be used if the buzzer current exceeds the safe direct-drive capability of the Arduino output.

### Proposed Connection

```text
Arduino D5
    |
    |
 Base Resistor
    |
    v
 NPN Transistor Base

Transistor Emitter
    |
    v
   GND

Transistor Collector
    |
    v
 Buzzer Negative

Buzzer Positive
    |
    v
 Suitable Supply Positive
```

The transistor pinout must be checked from its datasheet.

The driver and buzzer supply must be compatible with the selected buzzer.

---

## 11. Complete Initial Prototype Wiring

The following connection summary combines the major components.

### Sensor Connections

```text
HC-SR04 VCC  → Arduino 5V
HC-SR04 GND  → Arduino GND
HC-SR04 TRIG → Arduino D9
HC-SR04 ECHO → Arduino D10
```

### Servo Connections

```text
SG90 Signal → Arduino D6
SG90 VCC    → External Regulated 5V
SG90 GND    → External Supply GND

External Supply GND → Arduino GND
```

### LED Connections

```text
Green LED  → Arduino D2 through resistor
Yellow LED → Arduino D3 through resistor
Red LED    → Arduino D4 through resistor
```

### Buzzer Connections

```text
Arduino D5 → Suitable Transistor Driver
Driver     → Active Buzzer
Buzzer     → Compatible Supply
```

### Power Connections

```text
Computer USB → Arduino Uno

External Regulated 5V Supply → Servo Power

External Supply GND → Arduino GND
```

The external servo supply's positive terminal must not be connected to the Arduino 5V pin unless a deliberately designed power-sharing arrangement supports it.

---

## 12. Initial Prototype Power Architecture

The first prototype should use a simple and affordable power arrangement.

### Proposed Configuration

| Component | Power Source |
|---|---|
| Arduino Uno | USB power |
| HC-SR04 | Arduino regulated 5V rail |
| LEDs | Arduino outputs through resistors |
| Buzzer driver | Suitable compatible supply |
| SG90 | Separate regulated supply |

The external supply must be capable of handling the servo's peak current.

Servo motor current varies with load, movement and mechanical obstruction.

The Arduino should not be expected to power the servo directly.

### Common Ground

The Arduino and external servo supply must share a common ground reference for the servo control signal.

This is necessary for reliable signal interpretation.

---

## 13. Complete System Working Principle

The initial BhumiNetram prototype follows a sequence of sensing, processing and alert generation.

### Step 1: System Initialization

The Arduino initializes the ultrasonic sensor, servo, LEDs and buzzer output.

### Step 2: Scanning Position Selection

The servo moves to a selected angular position.

### Step 3: Distance Measurement

The ultrasonic sensor measures the distance of a reflecting object.

### Step 4: Measurement Validation

The Arduino checks whether a valid echo was received.

Invalid readings are treated as measurement failures rather than safe detections.

### Step 5: Distance Processing

The distance measurement can be filtered to reduce occasional fluctuations.

### Step 6: Zone Classification

The Arduino compares the measured distance with the configured thresholds.

For example:

- Safe Zone: Object is outside the configured warning range.
- Caution Zone: Object is within the caution threshold.
- Danger Zone: Object is within the danger threshold.

These thresholds are illustrative and must be selected through experiments.

### Step 7: Alert Generation

The Arduino activates the corresponding LED.

If the danger condition is confirmed, it activates the buzzer.

### Step 8: Next Scan

The servo moves to another position.

The system repeats the sensing and processing cycle.

---

## 14. Detection Zone Logic

The system uses three basic warning categories.

| Zone | Example Distance | System Response |
|---|---:|---|
| Safe | Greater than 300cm | Green LED |
| Caution | 100–300cm | Yellow LED |
| Danger | Less than 100cm | Red LED and buzzer |

These values are only example thresholds for a short-range laboratory demonstration.

They are not final agricultural field specifications.

The actual thresholds should depend on the sensor characteristics, installation height, crop layout and intended warning distance.

### Mathematical Classification

Let \(d\) represent the measured distance.

An example classification rule is:

\[
Zone(d)=
\begin{cases}
Danger, & d<100cm\\
Caution, & 100cm\leq d\leq300cm\\
Safe, & d>300cm
\end{cases}
\]

Invalid sensor readings must be handled separately.

A failed measurement must never automatically be interpreted as a safe condition.

---

## 15. Arduino Program Architecture

The software should be divided into logical functions.

Proposed functions include:

| Function | Purpose |
|---|---|
| `initializeSystem()` | Initializes hardware |
| `moveServo()` | Changes scanning position |
| `measureDistance()` | Reads ultrasonic distance |
| `validateReading()` | Checks measurement validity |
| `filterDistance()` | Reduces measurement noise |
| `classifyZone()` | Determines warning category |
| `updateIndicators()` | Controls LEDs |
| `controlBuzzer()` | Controls audible alert |
| `processScan()` | Coordinates a scan position |
| `repeatScanning()` | Continues the scanning cycle |

This modular structure makes the program easier to debug and expand.

---

## 16. Example Integrated Arduino Program

The following program demonstrates a basic version of the initial prototype.

It combines:

- HC-SR04 distance measurement.
- SG90 servo movement.
- Safe, caution and danger classification.
- Three LED indicators.
- Buzzer control through a suitable driver.

The example is intended for laboratory testing, not final outdoor deployment.

```cpp
#include <Servo.h>

#define TRIG_PIN 9
#define ECHO_PIN 10

#define SERVO_PIN 6

#define GREEN_LED 2
#define YELLOW_LED 3
#define RED_LED 4

#define BUZZER_PIN 5

Servo scannerServo;

const int DANGER_DISTANCE = 100;
const int CAUTION_DISTANCE = 300;

float measureDistance() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration =
      pulseIn(ECHO_PIN, HIGH, 30000UL);

  if (duration == 0) {
    return -1;
  }

  float distance =
      duration * 0.0343 / 2.0;

  return distance;
}

void clearIndicators() {

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);

  digitalWrite(BUZZER_PIN, LOW);
}

void classifyAndAlert(float distance) {

  clearIndicators();

  if (distance < 0) {
    Serial.println("Invalid sensor reading");
    return;
  }

  if (distance < DANGER_DISTANCE) {

    digitalWrite(RED_LED, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    Serial.println("DANGER ZONE");

  }

  else if (distance <= CAUTION_DISTANCE) {

    digitalWrite(YELLOW_LED, HIGH);

    Serial.println("CAUTION ZONE");

  }

  else {

    digitalWrite(GREEN_LED, HIGH);

    Serial.println("SAFE ZONE");

  }
}

void scanPosition(int angle) {

  scannerServo.write(angle);

  delay(300);

  float distance = measureDistance();

  Serial.print("Angle: ");
  Serial.print(angle);

  Serial.print(" | Distance: ");

  if (distance < 0) {
    Serial.println("Invalid");
  } else {
    Serial.print(distance);
    Serial.println(" cm");
  }

  classifyAndAlert(distance);

  delay(150);
}

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  pinMode(BUZZER_PIN, OUTPUT);

  scannerServo.attach(SERVO_PIN);

  clearIndicators();

  Serial.println("BhumiNetram Prototype Started");

}

void loop() {

  for (int angle = 0; angle <= 180; angle += 30) {
    scanPosition(angle);
  }

  for (int angle = 180; angle >= 0; angle -= 30) {
    scanPosition(angle);
  }

}
```

### Important Program Limitations

This is a basic demonstration program.

It does not yet include:

- Median filtering.
- Detection persistence.
- Hysteresis.
- Multi-object tracking.
- Animal classification.
- Wireless alerts.
- Solar power monitoring.
- Accurate 360-degree positional feedback.
- Field-boundary mapping.

The servo angle represents the commanded position, not independently verified physical position.

The buzzer output assumes a suitable driver circuit is installed.

These features can be developed after the initial hardware is verified.

---

## 17. Future Solar Power Integration

The long-term BhumiNetram architecture may use solar energy to power the monitoring unit.

The proposed system includes a solar panel, charge controller, battery, BMS and DC-DC converter.

### Future Power Block Diagram

```text
               SOLAR PANEL
                    |
                    v
           CHARGE CONTROLLER
                    |
                    v
             BATTERY PACK
                    |
                    v
                   BMS
                    |
                    v
            DC-DC CONVERTER
                    |
                    v
             POWER DISTRIBUTION
                    |
          +---------+---------+
          |         |         |
          v         v         v
       Arduino   Sensors   Alerts
```

The solar subsystem must be designed according to the measured daily energy consumption.

The battery, BMS and charging controller must be compatible with the selected battery chemistry.

---

## 18. Future Wireless Communication Integration

A future version may include wireless communication to transmit detection events to a central monitoring station or farmer dashboard.

Possible communication technologies include:

- LoRa.
- GSM / 4G LTE.
- Wi-Fi.
- ESP-NOW.

A potential architecture is:

```text
      BHUMINETRAM NODE
             |
             v
      MICROCONTROLLER
             |
             v
       COMMUNICATION
          MODULE
             |
             v
       GATEWAY / NETWORK
             |
             v
        FARMER ALERT
```

LoRa generally requires a compatible receiver or gateway for forwarding information to a phone through the internet.

A cellular module may communicate directly through a supported mobile network, subject to coverage, SIM and power requirements.

Wireless communication is a future expansion and is not included in the basic circuit program above.

---

## 19. Future 360-Degree Monitoring

The initial SG90 arrangement demonstrates limited angular scanning.

The complete BhumiNetram concept aims to monitor a larger surrounding area.

A future scanning mechanism may use:

- Stepper motor.
- Geared DC motor with encoder.
- Suitable rotating assembly.
- Position feedback.
- Multiple sensors or monitoring units.

The system must know the actual sensor orientation to associate a measurement with a reliable direction.

A full 360-degree scan also requires consideration of:

- Sensor field of view.
- Mechanical obstruction.
- Scanning speed.
- Crop height.
- Terrain.
- Blind spots.
- Detection persistence.

A rotating sensor alone does not guarantee complete field coverage.

---

## 20. Testing Procedure

The complete prototype should be assembled and tested in stages.

### Test 1: Arduino Verification

Upload a simple program and confirm that the controller operates correctly.

### Test 2: Ultrasonic Sensor Verification

Measure distances to stationary objects and compare readings with a reference measurement.

### Test 3: Servo Verification

Move the servo through selected positions and inspect its mechanical movement.

### Test 4: LED Verification

Test each LED separately.

### Test 5: Buzzer Verification

Verify the buzzer and transistor driver independently.

### Test 6: Power Supply Verification

Check the regulated supply voltage and observe whether the Arduino resets during servo movement.

### Test 7: Integrated Sensing Test

Run the distance sensor and servo together.

### Test 8: Zone Classification Test

Place objects at known distances and verify the selected warning category.

### Test 9: Continuous Operation Test

Run repeated scanning cycles and observe the stability of the system.

### Test 10: Power Consumption Test

Measure the actual current consumption of the complete circuit.

The measured values will be used to finalize the power budget and future solar system.

---

## 21. Performance Evaluation

The prototype should be evaluated using measurable parameters.

| Parameter | Evaluation Method |
|---|---|
| Distance Accuracy | Compare sensor readings with reference distances |
| Scanning Repeatability | Compare commanded and actual servo positions |
| Detection Consistency | Repeat measurements at the same location |
| Zone Classification | Test known distances against configured thresholds |
| False Alerts | Record alerts without a relevant target |
| Missed Detections | Record targets not detected |
| Power Consumption | Measure current and supply voltage |
| System Stability | Observe resets and communication failures |
| Operating Duration | Run repeated scanning cycles |

No accuracy, coverage or reliability values should be published until actual experiments have been performed.

---

## 22. Limitations of the Initial Prototype

The initial prototype is designed for low-cost demonstration and engineering development.

Its limitations include:

1. The HC-SR04 is a short-range distance sensor.
2. Ultrasonic sensing does not identify animal species.
3. The SG90 does not provide full 360-degree positional scanning.
4. The servo's commanded angle is not independent position feedback.
5. Sensor readings may be affected by target shape, angle and environmental conditions.
6. The system may produce false detections.
7. A single sensor cannot guarantee complete field coverage.
8. The prototype does not include a complete outdoor solar power system.
9. The initial circuit does not include remote wireless alerts.
10. Outdoor operation requires appropriate mechanical and weather protection.

These limitations will guide future development.

---

## 23. Future Development Roadmap

The hardware development can be divided into the following stages.

### Phase 1: Basic Electronic Prototype

- Arduino Uno.
- HC-SR04.
- SG90.
- LEDs.
- Active buzzer.
- Basic power distribution.

### Phase 2: Improved Detection

- Better sensor selection.
- Measurement filtering.
- Detection persistence.
- Improved warning logic.

### Phase 3: Mechanical Scanning

- Improved rotating mechanism.
- Position feedback.
- More reliable sensor mounting.

### Phase 4: Solar Power

- Solar panel.
- Charge controller.
- Rechargeable battery.
- Compatible BMS.
- Regulated power distribution.

### Phase 5: Wireless Communication

- LoRa or cellular connectivity.
- Event transmission.
- Central receiver or gateway.
- Farmer notification system.

### Phase 6: Field-Oriented System

- Weather-resistant enclosure.
- Field testing.
- Multiple monitoring units.
- Improved coverage assessment.
- Long-duration reliability testing.

### Phase 7: Intelligent Detection

- Camera integration.
- Edge computing where appropriate.
- Animal classification.
- Sensor fusion.
- Improved threat assessment.

Each phase should be tested before moving to the next stage.

---

## 24. Safety Guidelines

The following precautions must be followed during complete system assembly.

1. Verify all component pin connections before applying power.
2. Use suitable regulated voltage supplies.
3. Never power a servo directly from an Arduino GPIO.
4. Use appropriate current-limiting resistors for LEDs.
5. Use a suitable driver for higher-current buzzers.
6. Maintain a common ground where required.
7. Avoid joining independent positive supply outputs without a designed circuit.
8. Disconnect power before changing wiring.
9. Protect exposed connections from accidental short circuits.
10. Use a compatible charge controller for the selected battery.
11. Use a suitable BMS for rechargeable lithium battery packs.
12. Keep battery charging and protection within manufacturer specifications.
13. Protect outdoor electronics against dust and moisture.
14. Keep rotating parts mechanically secure.
15. Test the system at low voltage before considering field deployment.

---

## 25. Conclusion

The Complete System Circuit combines the primary hardware modules of BhumiNetram into a unified electronic monitoring and alert architecture.

The Arduino Uno acts as the central controller.

The HC-SR04 provides short-range distance measurements, while the SG90 demonstrates angular scanning.

The LED indicators and buzzer provide visual and audible warnings according to the configured detection zones.

A separate regulated supply supports the servo motor, while the Arduino can be powered through USB during the initial development stage.

Future versions may introduce solar charging, battery management, improved scanning hardware, wireless communication and intelligent animal detection.

The first objective is to build and verify a low-cost working prototype before introducing advanced hardware.

All performance claims will be based on practical measurements and field testing.

---

**Project:** BhumiNetram

**Module:** Hardware – Circuit Diagrams

**Circuit:** Complete System Hardware Integration

**Development Status:** Initial prototype architecture

**Next Development Stage:** Circuit Assembly and Hardware Testing

*रक्षति कृषिं सर्वदा*