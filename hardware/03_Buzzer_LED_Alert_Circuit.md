# Buzzer and LED Alert Circuit

**Project:** BhumiNetram – Intelligent Eyes for Agricultural Protection

**Module:** Local Warning and Alert System

**Microcontroller:** Arduino Uno R3

**Alert Components:** Buzzer, LEDs and Resistors

**Interface:** Digital GPIO and Transistor Driver

---

## 1. Introduction

The Buzzer and LED Alert Circuit is an important subsystem of the BhumiNetram agricultural protection system.

The primary purpose of this circuit is to generate a local warning whenever the detection system identifies an object within a predefined warning zone.

In agricultural environments, an intrusion detection system should not only detect a nearby object but also communicate the detection event through an understandable warning mechanism.

The alert subsystem provides this functionality using visual and audible indicators.

The Arduino Uno processes the distance information received from the ultrasonic sensor and evaluates the object's approximate proximity.

Based on the configured detection thresholds, the controller can activate different warning indicators.

For the initial prototype, three LED indicators and a buzzer are proposed.

- Green LED: Normal monitoring condition.
- Yellow LED: Caution condition.
- Red LED: Danger condition.
- Buzzer: Audible warning when a danger condition is identified.

The alert system is designed to provide a simple and economical warning mechanism during prototype development.

In future versions, this subsystem may be expanded to include a higher-power outdoor siren, flashing warning lights and wireless farmer notifications.

---

## 2. Objectives

The main objectives of this circuit are:

1. Develop a simple local warning mechanism.
2. Interface multiple LED indicators with Arduino Uno.
3. Generate audible warnings using a buzzer.
4. Display different system conditions through visual indicators.
5. Integrate the alert mechanism with the distance detection algorithm.
6. Provide clear warning indications for different detection zones.
7. Minimize unnecessary alerts through software-based control.
8. Establish a foundation for future outdoor warning systems.

---

## 3. Components Required

The following components are required for the initial alert circuit.

| S. No. | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino Uno R3 | 1 | Main controller |
| 2 | Green LED | 1 | Normal condition indication |
| 3 | Yellow LED | 1 | Caution indication |
| 4 | Red LED | 1 | Danger indication |
| 5 | Active Buzzer, 5V-compatible | 1 | Audible warning |
| 6 | 220Ω Resistor | 3 | LED current limiting |
| 7 | NPN Transistor, e.g. BC547 | 1 | Buzzer switching, if suitable for its load |
| 8 | Base Resistor, e.g. 1kΩ | 1 | Transistor base current limiting |
| 9 | Breadboard | 1 | Circuit assembly |
| 10 | Jumper Wires | As required | Electrical connections |

**Note:** The transistor and its base resistor are recommended when the buzzer current is too high for direct GPIO drive. The transistor's current and voltage ratings must be checked against the actual buzzer. A suitable logic-level MOSFET can also be used.

For a small active buzzer, a different switching arrangement may be appropriate depending on its datasheet.

---

## 4. Hardware Overview

### 4.1 Arduino Uno R3

The Arduino Uno acts as the central control unit for the alert circuit.

It receives detection information from the sensing subsystem and determines which warning indicator should be activated.

Its responsibilities include:

- Reading the detection algorithm's output.
- Identifying the current warning zone.
- Activating the appropriate LED.
- Controlling the buzzer.
- Managing warning timing.
- Returning to normal indication when the danger condition is cleared.

### 4.2 LED Indicators

LEDs provide visual information about the current condition of the monitoring system.

Three different LED colours are proposed.

<grid columns={3} gap={2}>
  <grid-item>
    <AsyncImage query="green 5mm through hole LED electronic component white background" aspectRatio="1:1"/>
    **Green LED**
    <text color="secondary" size="xs">Normal</text>
  </grid-item>
  <grid-item>
    <AsyncImage query="yellow 5mm through hole LED electronic component white background" aspectRatio="1:1"/>
    **Yellow LED**
    <text color="secondary" size="xs">Caution</text>
  </grid-item>
  <grid-item>
    <AsyncImage query="red 5mm through hole LED electronic component white background" aspectRatio="1:1"/>
    **Red LED**
    <text color="secondary" size="xs">Danger</text>
  </grid-item>
</grid>

**Green LED:**

Indicates that the system is operating under normal monitoring conditions and no close-range warning is currently active.

**Yellow LED:**

Indicates that an object has entered the configured caution zone.

**Red LED:**

Indicates that an object has entered the configured danger zone.

Each LED must have an appropriate series current-limiting resistor.

### 4.3 Active Buzzer

An active buzzer is an electronic sound-generating component that produces an audible tone when an appropriate DC voltage is applied.

It is suitable for simple warning applications because it does not require a separate audio-frequency generation circuit.

The Arduino controls the buzzer through a suitable switching circuit.

<AsyncImage query="5V active electronic buzzer black round PCB component two pins" aspectRatio="5:3" width="100%"/>

**Important:** An active buzzer and a passive buzzer are different components. The program in this document is written for a compatible active buzzer.

### 4.4 NPN Transistor

An NPN transistor can be used as an electronic switch to control the buzzer.

It allows the Arduino to control a load without requiring the buzzer current to pass directly through a microcontroller output pin.

A BC547 may be suitable for a small low-current buzzer if its actual load is within its datasheet ratings.

For a higher-current buzzer or siren, use a properly rated transistor or MOSFET driver.

---

## 5. Pin Configuration

The following pin configuration is proposed for the initial prototype.

| Component | Arduino Pin | Function |
|---|---|---|
| Green LED | D2 | Normal status output |
| Yellow LED | D3 | Caution status output |
| Red LED | D4 | Danger status output |
| Buzzer control | D5 | Audible warning control |
| Buzzer transistor base | Through 1kΩ resistor | Switching control |

### Power Connections

| Component | Connection |
|---|---|
| LED cathodes | GND through their respective circuit paths |
| Buzzer positive | Suitable positive supply |
| Buzzer negative | Transistor collector |
| Transistor emitter | GND |
| Transistor base | Arduino D5 through base resistor |
| Arduino GND | Common circuit ground |

The actual buzzer supply voltage and driver arrangement must follow the buzzer datasheet.

---

## 6. LED Circuit Design

Each LED is connected to an Arduino digital output through a current-limiting resistor.

### 6.1 Basic LED Connection

```text
Arduino Digital Pin
        |
        |
    220Ω Resistor
        |
        |
      LED
        |
        |
       GND
```

### 6.2 Individual Connections

```text
Arduino D2 ---- 220Ω ---- Green LED ---- GND

Arduino D3 ---- 220Ω ---- Yellow LED --- GND

Arduino D4 ---- 220Ω ---- Red LED ------ GND
```

### 6.3 Why a Resistor Is Required

An LED must not be connected directly to a voltage source without suitable current limiting.

The resistor limits the current flowing through the LED and helps protect both the LED and Arduino output.

The resistor value can be calculated using:

\[
R = \frac{V_{CC}-V_F}{I_F}
\]

Where:

- \(R\) = Required resistance.
- \(V_{CC}\) = Supply voltage.
- \(V_F\) = LED forward voltage.
- \(I_F\) = Desired LED current.

For example, consider:

\[
V_{CC}=5V
\]

\[
V_F=2V
\]

\[
I_F=0.01A
\]

Then:

\[
R=\frac{5-2}{0.01}
\]

\[
R=300\Omega
\]

A 330Ω resistor would be a suitable standard choice for these assumed values.

A 220Ω resistor is also commonly used for small indicator LEDs when the resulting current is within the component and GPIO ratings.

---

## 7. Buzzer Driver Circuit

The buzzer is controlled using an NPN transistor acting as a low-side electronic switch.

This arrangement reduces the load current drawn directly from the Arduino GPIO pin.

### 7.1 Transistor Connection

```text
                 +5V
                  |
                  |
              BUZZER (+)
                  |
              BUZZER (-)
                  |
                  |
             Collector
                |
             NPN Q1
                |
             Emitter
                |
                |
               GND


Arduino D5
    |
    |
  1kΩ
    |
    |
   Base
```

### 7.2 Connection Table

| Component Terminal | Connection |
|---|---|
| Buzzer positive | Suitable positive supply |
| Buzzer negative | Transistor collector |
| Transistor emitter | GND |
| Transistor base | Arduino D5 through 1kΩ resistor |
| Arduino GND | Common GND |

**Important:** The physical pin arrangement of a BC547 depends on the package and manufacturer. Verify the collector, base and emitter pinout using its datasheet before connecting it.

If the selected buzzer is an inductive electromagnetic load, check whether a suitable flyback protection diode is required. Follow the buzzer manufacturer's recommendations.

---

## 8. Complete Circuit Connection Diagram

The following diagram represents the logical arrangement of the alert subsystem.

```text
                 ARDUINO UNO R3
              +-------------------+
              |                   |
       D2 ----| Green LED Control |
       D3 ----| Yellow LED Control|
       D4 ----| Red LED Control   |
       D5 ----| Buzzer Control    |
              |                   |
      GND ----| Common Ground     |
              +-------------------+
          |          |          |
          |          |          |
       220Ω       220Ω       220Ω
          |          |          |
       Green      Yellow       Red
        LED         LED        LED
          |          |          |
          +----------+----------+
                     |
                    GND


       D5 ---- 1kΩ ---- Base of Q1
                         |
                      NPN Q1
                         |
       Buzzer (-) -- Collector
       Buzzer (+) -- +5V supply
       Emitter ------ GND
```

The three LED circuits and buzzer driver must share a suitable ground reference with the Arduino.

---

## 9. Working Principle

The alert subsystem operates according to the detection result received from the sensing module.

The Arduino evaluates the measured distance and assigns the object to a predefined warning zone.

Based on the classification, the appropriate LED and buzzer state are selected.

### Step 1: Distance Measurement

The HC-SR04 sensor measures the approximate distance of an object.

### Step 2: Distance Processing

Arduino receives the Echo pulse duration and calculates the distance.

### Step 3: Zone Classification

The detection algorithm compares the measured distance with configured thresholds.

### Step 4: Alert Selection

The controller selects the corresponding warning state.

### Step 5: Visual Warning

The appropriate LED is activated.

### Step 6: Audible Warning

If the object enters the danger zone, the buzzer is activated according to the alert policy.

### Step 7: Condition Update

When the object moves away and the danger condition is cleared, the warning is stopped or changed according to the configured logic.

### Working Flowchart

```text
          Start
            |
            v
    Read Distance Sensor
            |
            v
     Is Reading Valid?
        /        \
      No          Yes
      |            |
      v            v
  Handle Error   Check Distance
                   |
                   v
             Zone Classification
                   |
          +--------+--------+
          |        |        |
          v        v        v
         Safe   Caution   Danger
          |        |        |
          v        v        v
        Green   Yellow     Red
         LED      LED       LED
                            |
                            v
                       Buzzer ON
                            |
                            v
                      Update Alert
                            |
                            v
                          Repeat
```

---

## 10. Warning Zone Configuration

The alert system can use three logical operating zones.

The following values are illustrative for short-range testing.

| Zone | Example Distance | LED | Buzzer |
|---|---:|---|---|
| Safe | Greater than 300cm | Green | OFF |
| Caution | 100cm–300cm | Yellow | OFF |
| Danger | Less than 100cm | Red | ON |

These thresholds must be calibrated according to the actual sensing hardware and intended experimental setup.

The warning zone should not be treated as a universal measurement of animal threat.

Distance alone cannot determine whether a detected object is an animal or whether it presents an actual threat.

---

## 11. Arduino Program

The following program demonstrates the LED and buzzer alert system using distance measurements from the HC-SR04.

### 11.1 Pin Definitions

```cpp
#define TRIG_PIN 9
#define ECHO_PIN 10

#define GREEN_LED 2
#define YELLOW_LED 3
#define RED_LED 4

#define BUZZER_PIN 5
```

### 11.2 Complete Arduino Code

```cpp
#define TRIG_PIN 9
#define ECHO_PIN 10

#define GREEN_LED 2
#define YELLOW_LED 3
#define RED_LED 4

#define BUZZER_PIN 5

const float CAUTION_DISTANCE = 300.0;
const float DANGER_DISTANCE = 100.0;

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

  return duration * 0.0343 / 2.0;
}

void clearAlerts() {

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);

  digitalWrite(BUZZER_PIN, LOW);
}

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  pinMode(BUZZER_PIN, OUTPUT);

  clearAlerts();

  Serial.println("BhumiNetram Alert System");
  Serial.println("------------------------");
}

void loop() {

  float distance = measureDistance();

  if (distance < 0) {

    clearAlerts();

    Serial.println("Invalid sensor reading");

  }

  else {

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance > CAUTION_DISTANCE) {

      clearAlerts();

      digitalWrite(GREEN_LED, HIGH);

      Serial.println("Status: SAFE");
    }

    else if (distance > DANGER_DISTANCE) {

      clearAlerts();

      digitalWrite(YELLOW_LED, HIGH);

      Serial.println("Status: CAUTION");
    }

    else {

      clearAlerts();

      digitalWrite(RED_LED, HIGH);
      digitalWrite(BUZZER_PIN, HIGH);

      Serial.println("Status: DANGER");
    }
  }

  Serial.println("------------------------");

  delay(200);
}
```

**Note:** This example assumes a compatible active buzzer driver that turns on when D5 is HIGH. The buzzer itself is connected through the transistor driver, not directly to the Arduino pin.

### 11.3 Program Explanation

**Distance Measurement**

The `measureDistance()` function triggers the HC-SR04 and measures the Echo pulse duration.

**Invalid Reading Handling**

If no valid Echo pulse is received within the timeout, the function returns `-1`.

**Safe Condition**

When the measured distance is greater than the caution threshold, the green LED is activated.

**Caution Condition**

When the distance is between the caution and danger thresholds, the yellow LED is activated.

**Danger Condition**

When the distance is below the danger threshold, the red LED and buzzer are activated.

**Alert Reset**

The `clearAlerts()` function turns off all indicators before the next state is selected.

This prevents multiple LEDs from remaining active simultaneously in this basic implementation.

---

## 12. Expected Output

The following is an illustrative example of Serial Monitor output.

```text
BhumiNetram Alert System
------------------------

Distance: 350.00 cm
Status: SAFE

------------------------

Distance: 220.00 cm
Status: CAUTION

------------------------

Distance: 75.00 cm
Status: DANGER

------------------------

Distance: 45.00 cm
Status: DANGER

------------------------

Distance: 340.00 cm
Status: SAFE

------------------------
```

The expected LED and buzzer states are:

| Condition | Green | Yellow | Red | Buzzer |
|---|---|---|---|---|
| Safe | ON | OFF | OFF | OFF |
| Caution | OFF | ON | OFF | OFF |
| Danger | OFF | OFF | ON | ON |
| Invalid reading | OFF | OFF | OFF | OFF |

These outputs describe the intended operation of the demonstration program, not measured project results.

---

## 13. Alert Timing and False Alarm Reduction

In a real agricultural environment, sensor measurements may fluctuate because of environmental conditions and irregular object surfaces.

Activating the buzzer immediately for every individual danger-zone reading may generate unnecessary warnings.

Future versions should introduce more reliable alert logic.

Potential improvements include:

### 13.1 Repeated Detection Confirmation

Require multiple consecutive valid measurements before activating the danger alert.

### 13.2 Median Filtering

Use a group of distance readings to reduce the influence of unusually high or low measurements.

### 13.3 Hysteresis

Use different thresholds for entering and leaving a warning zone.

This prevents repeated switching when the measured distance fluctuates near a threshold.

### 13.4 Timed Warning

Control the buzzer using a suitable warning duration and repetition interval.

### 13.5 Alert Cooldown

Introduce a short cooldown period where appropriate to prevent excessive repeated alerts.

### 13.6 Sensor Fault Handling

Invalid readings should be treated as unknown or sensor-fault conditions rather than automatically interpreted as safe.

For a field-ready system, a separate fault indicator or remote health notification may be useful.

---

## 14. Integration with the BhumiNetram Architecture

The alert subsystem receives information from the detection algorithm.

Its operation can be represented as:

```text
       Ultrasonic Sensor
              |
              v
       Distance Measurement
              |
              v
       Arduino Processing
              |
              v
       Danger Zone Algorithm
              |
              v
       Alert State Selection
              |
        +-----+-----+
        |           |
        v           v
   LED Indicators  Buzzer
        |           |
        +-----+-----+
              |
              v
       Local Warning Output
```

The alert subsystem is one part of the complete BhumiNetram architecture.

Future versions may also communicate warning events to a wireless gateway and farmer notification interface.

The local buzzer and LEDs should continue to be treated as separate from remote notification functionality.

---

## 15. Future Alert System Expansion

The initial buzzer and LED circuit is intended for low-cost prototype testing.

Future versions may include:

### 15.1 Outdoor Siren

A higher-power siren can provide a stronger audible warning in agricultural environments.

It must use a suitable power supply and switching driver.

### 15.2 High-Visibility Warning Lights

A suitable outdoor-rated flashing beacon may improve warning visibility.

### 15.3 Wireless Farmer Notification

Detection events may be sent through a wireless communication module to a gateway or mobile notification service.

### 15.4 Configurable Warning Modes

Different warning modes may be configured according to detection severity and operating conditions.

### 15.5 Intelligent Alert Management

Future software may consider repeated detection, direction, object tracking and other sensor information before generating a warning.

### 15.6 Multi-Node Warning Coordination

In a future multi-pole deployment, monitoring nodes may exchange detection events and coordinate warnings through a central controller or gateway.

These features are proposed future improvements and are not implemented by the basic circuit described here.

---

## 16. Testing and Verification

The alert circuit should be tested independently before integration with the complete BhumiNetram system.

### Test 1: LED Verification

Activate each LED individually through Arduino.

Verify:

- Correct LED colour.
- Proper polarity.
- Appropriate resistor connection.
- Stable operation.

### Test 2: Buzzer Verification

Activate the buzzer through the transistor driver.

Verify:

- Correct supply voltage.
- Correct transistor connections.
- Audible output.
- No excessive heating.

### Test 3: Safe Zone Test

Provide a distance reading above the caution threshold.

Verify that only the green LED is active.

### Test 4: Caution Zone Test

Provide a reading between the two configured thresholds.

Verify that only the yellow LED is active.

### Test 5: Danger Zone Test

Provide a reading below the danger threshold.

Verify that the red LED and buzzer are activated.

### Test 6: Invalid Reading Test

Disconnect or obstruct the sensor in a controlled test.

Verify that invalid readings do not incorrectly produce a safe status.

### Test 7: Continuous Operation

Run the circuit repeatedly and observe the stability of the LEDs and buzzer.

### Test 8: Power Stability

Check that activating the buzzer does not cause Arduino resets or unexpected sensor readings.

---

## 17. Troubleshooting

| Problem | Possible Cause | Suggested Solution |
|---|---|---|
| LED does not glow | Incorrect polarity | Verify anode and cathode. |
| LED is very dim | Incorrect resistor or supply | Verify resistor and connections. |
| Buzzer does not sound | Incorrect driver wiring | Check transistor pinout and buzzer polarity. |
| Buzzer always ON | Incorrect control logic | Check the Arduino program. |
| Arduino resets | Excessive load current or supply disturbance | Improve power supply and driver arrangement. |
| Multiple LEDs glow | Incorrect logic or wiring | Check output pins and reset logic. |
| Buzzer sounds continuously | Danger condition remains active | Check sensor readings and zone thresholds. |
| Random alerts occur | Unstable measurements | Introduce filtering and detection confirmation. |

---

## 18. Electrical Safety

The following safety precautions must be followed:

1. Use a current-limiting resistor with every LED.
2. Do not connect a high-current buzzer or siren directly to an Arduino GPIO pin.
3. Use an appropriate transistor or MOSFET driver.
4. Verify transistor pin configuration before wiring.
5. Ensure that the buzzer voltage matches its supply.
6. Maintain a common ground where required.
7. Verify the current ratings of the switching components.
8. Use a suitable external supply for higher-power alert devices.
9. Avoid short circuits and exposed wiring.
10. Disconnect the power supply before modifying the circuit.
11. Use an appropriately rated fuse for higher-current external loads.
12. Protect the final outdoor circuit against moisture and dust.

---

## 19. Conclusion

The Buzzer and LED Alert Circuit provides the local warning functionality required for the initial BhumiNetram prototype.

Using Arduino-controlled LEDs and a buzzer, the system can demonstrate different warning conditions based on measured object distance.

The green, yellow and red indicators provide visual information, while the buzzer generates an audible warning when a danger condition is detected.

This circuit establishes a foundation for future alert-system improvements, including outdoor warning devices, wireless notifications and intelligent alert management.

The design will be updated as the prototype hardware is assembled, tested and improved.

---

**Project:** BhumiNetram

**Module:** Hardware – Circuit Diagrams

**Circuit:** Buzzer and LED Alert Circuit

**Development Status:** Initial prototype circuit documentation

**Next Circuit:** Power Supply Circuit

*रक्षति कृषिं सर्वदा*