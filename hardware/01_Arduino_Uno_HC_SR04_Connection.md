# Arduino Uno R3 and HC-SR04 Ultrasonic Sensor Connection

**Project:** BhumiNetram – Intelligent Eyes for Agricultural Protection

**Module:** Distance Detection System

**Microcontroller:** Arduino Uno R3

**Sensor:** HC-SR04 Ultrasonic Distance Sensor

**Interface:** Digital GPIO

---

## 1. Introduction

The Arduino Uno R3 and HC-SR04 ultrasonic sensor form one of the fundamental hardware combinations in the initial BhumiNetram prototype.

This circuit is designed to demonstrate how an electronic sensor can measure the distance of an object and communicate the measurement to a microcontroller.

The HC-SR04 uses ultrasonic sound waves to estimate the distance between the sensor and an object. The Arduino Uno processes the sensor's output and calculates the approximate distance.

This arrangement provides the basic sensing capability required for experimenting with object detection and distance-based warning zones.

In the initial prototype, this circuit will be used to:

- Detect the presence of an object within the sensor's operating range.
- Estimate the distance between the sensor and the object.
- Read ultrasonic sensor measurements using Arduino.
- Provide distance information to the detection algorithm.
- Support future integration with the scanning mechanism.
- Experiment with configurable safe, caution and danger zones.

This circuit is intended for initial laboratory and short-range prototype testing. It is not a complete agricultural animal-detection system.

---

## 2. Objectives

The main objectives of this circuit are:

1. Establish communication between Arduino Uno and the HC-SR04 sensor.
2. Generate an ultrasonic trigger signal.
3. Receive the reflected ultrasonic pulse through the Echo pin.
4. Measure the duration of the received pulse.
5. Calculate the approximate distance of an object.
6. Display the measured distance through the Serial Monitor.
7. Provide distance measurements to the BhumiNetram detection algorithm.
8. Establish a foundation for future sensor integration and directional scanning.

---

## 3. Components Required

The following components are required to construct the circuit.

| S. No. | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino Uno R3 | 1 | Main microcontroller |
| 2 | HC-SR04 Ultrasonic Sensor | 1 | Distance measurement |
| 3 | USB Cable | 1 | Arduino programming and power |
| 4 | Male-to-Male Jumper Wires | 4 | Electrical connections |
| 5 | Breadboard | 1 | Optional circuit assembly |
| 6 | Computer / Laptop | 1 | Programming and monitoring |

**Note:** A breadboard is optional because the HC-SR04 can be connected directly to Arduino using jumper wires.

---

## 4. Hardware Overview

### 4.1 Arduino Uno R3

The Arduino Uno R3 is the main controller used in the initial BhumiNetram prototype.

It is based on the ATmega328P microcontroller and provides digital input/output pins that can interface with external sensors.

Its responsibilities in this circuit include:

- Generating a trigger pulse.
- Reading the Echo signal.
- Measuring the pulse duration.
- Calculating distance.
- Displaying measurement results.
- Making sensor data available to other program modules.

The Arduino Uno operates at 5V logic, which is compatible with the typical HC-SR04 interface.

<IMAGE_PLACEHOLDER>

### 4.2 HC-SR04 Ultrasonic Sensor

The HC-SR04 is an ultrasonic distance-measuring module.

It generally contains:

- An ultrasonic transmitter.
- An ultrasonic receiver.
- Supporting electronic circuitry.
- Four interface pins.

The transmitter emits ultrasonic sound waves, and the receiver detects the reflected sound waves returning from an object.

The sensor uses the time taken by the sound wave to travel to the object and return to estimate the distance.

**Typical specifications:**

| Parameter | Typical Value |
|---|---|
| Operating voltage | 5V DC |
| Operating current | Approximately 15mA |
| Operating frequency | 40kHz |
| Trigger pulse | At least 10µs |
| Nominal measuring range | Approximately 2cm–400cm |
| Measurement angle | Approximately 15° |
| Interface | Digital Trigger and Echo |

Actual performance depends on the module, target surface, object orientation, environmental conditions and measurement setup.

<IMAGE_PLACEHOLDER>

---

## 5. HC-SR04 Pin Configuration

The HC-SR04 contains four pins.

| Pin | Name | Function |
|---|---|---|
| 1 | VCC | Supplies 5V power to the sensor. |
| 2 | TRIG | Receives the trigger signal from Arduino. |
| 3 | ECHO | Sends the measured pulse-duration signal to Arduino. |
| 4 | GND | Electrical ground connection. |

### Pin Functions

**VCC:**

Connects the sensor to the regulated 5V supply.

**TRIG:**

The Arduino generates a short HIGH pulse on this pin to initiate an ultrasonic measurement.

**ECHO:**

The sensor produces a HIGH pulse whose duration represents the round-trip travel time of the ultrasonic wave.

**GND:**

Provides the common electrical ground reference.

---

## 6. Arduino Pin Configuration

The following pin configuration is proposed for the initial prototype.

| HC-SR04 Pin | Arduino Uno Pin | Connection |
|---|---|---|
| VCC | 5V | Power supply |
| TRIG | Digital Pin 9 | Trigger output |
| ECHO | Digital Pin 10 | Echo input |
| GND | GND | Common ground |

### Selected Arduino Pins

- Digital Pin 9: Ultrasonic trigger output.
- Digital Pin 10: Ultrasonic echo input.
- 5V: Sensor power.
- GND: Common ground.

These pins are selected for convenience and can be changed in the Arduino program if necessary.

---

## 7. Circuit Connection Diagram

The basic electrical connection is shown below.

```text
                 ARDUINO UNO R3
              +-------------------+
              |                   |
       5V ----| 5V                |
              |                   |
      GND ----| GND               |
              |                   |
       D9 ----| Digital Pin 9     |
              |                   |
      D10 ----| Digital Pin 10    |
              |                   |
              +-------------------+
                  |   |   |   |
                  |   |   |   |
                  |   |   |   |
                  |   |   |   |
              +-------------------+
              |      HC-SR04       |
              |                   |
              | VCC TRIG ECHO GND  |
              +-------------------+
```

### Connection Representation

```text
Arduino Uno R3              HC-SR04

5V          ---------------- VCC

D9          ---------------- TRIG

D10         ---------------- ECHO

GND         ---------------- GND
```

**Important:** The connection diagram represents the logical wiring arrangement. Always verify the physical pin order printed on the actual sensor module before connecting the wires.

---

## 8. Step-by-Step Hardware Connections

Follow these steps to assemble the circuit.

### Step 1: Place the Components

Place the Arduino Uno and HC-SR04 sensor on a clean working surface.

Ensure that the sensor pins are accessible and the wires can be connected without creating accidental shorts.

### Step 2: Connect VCC

Connect the VCC pin of the HC-SR04 to the 5V pin of Arduino Uno.

This supplies the required operating voltage to the sensor.

### Step 3: Connect GND

Connect the GND pin of the HC-SR04 to the GND pin of Arduino Uno.

A common ground is necessary for reliable signal communication.

### Step 4: Connect TRIG

Connect the TRIG pin of the HC-SR04 to Arduino Digital Pin 9.

The Arduino uses this pin to initiate ultrasonic measurement.

### Step 5: Connect ECHO

Connect the ECHO pin of the HC-SR04 to Arduino Digital Pin 10.

The Arduino reads the pulse generated by the sensor through this pin.

### Step 6: Verify Connections

Before powering the circuit:

- Verify VCC and GND polarity.
- Confirm that TRIG is connected to Pin 9.
- Confirm that ECHO is connected to Pin 10.
- Check for loose jumper wires.
- Ensure that no power and ground connections are shorted.

### Step 7: Connect Arduino to Computer

Connect the Arduino Uno to the computer using a suitable USB cable.

The Arduino can now be programmed and tested.

---

## 9. Working Principle

The HC-SR04 measures distance using the time-of-flight principle.

The basic process involves transmitting an ultrasonic signal and receiving its reflection from an object.

### Step 1: Trigger Signal Generation

The Arduino sends a short HIGH pulse to the TRIG pin.

The trigger pulse should remain HIGH for at least 10 microseconds.

### Step 2: Ultrasonic Wave Transmission

After receiving the trigger signal, the HC-SR04 generates an ultrasonic burst at approximately 40kHz.

The sound waves travel through the surrounding air.

### Step 3: Reflection from an Object

When the ultrasonic waves encounter an object, a portion of the sound energy is reflected towards the sensor.

### Step 4: Echo Reception

The receiver detects the returning ultrasonic waves.

The ECHO pin generates a HIGH pulse representing the time taken by the ultrasonic wave to travel to the object and return.

### Step 5: Pulse Duration Measurement

The Arduino measures the duration of the HIGH pulse.

This duration is used to estimate the round-trip travel time.

### Step 6: Distance Calculation

The Arduino calculates the approximate distance using the speed of sound.

The measured distance is then displayed through the Serial Monitor.

### Working Flow

```text
Arduino Generates Trigger Pulse
              |
              v
       HC-SR04 Activated
              |
              v
    Ultrasonic Wave Transmitted
              |
              v
      Wave Hits an Object
              |
              v
       Wave Gets Reflected
              |
              v
       Echo Signal Received
              |
              v
    Arduino Measures Pulse Time
              |
              v
       Distance Calculation
              |
              v
      Distance Information
              |
              v
     BhumiNetram Detection
           Algorithm
```

---

## 10. Distance Calculation Formula

The distance is calculated using the following equation:

\[
d = \frac{v \times t}{2}
\]

Where:

- \(d\) = Distance between sensor and object.
- \(v\) = Speed of sound in air.
- \(t\) = Round-trip travel time.

The speed of sound in air is approximately:

\[
v = 343 \text{ m/s}
\]

At approximately 20°C, the distance in centimetres can be calculated as:

\[
d = \frac{t \times 0.0343}{2}
\]

Therefore:

\[
\boxed{d = t \times 0.01715}
\]

Here, \(t\) is expressed in microseconds.

### Example Calculation

Suppose the measured Echo pulse duration is:

\[
t = 1000 \ \mu s
\]

Then:

\[
d = 1000 \times 0.01715
\]

\[
d = 17.15 \text{ cm}
\]

Therefore, the approximate distance between the sensor and the object is 17.15cm.

The division by 2 is necessary because the ultrasonic wave travels from the sensor to the object and then returns to the sensor.

---

## 11. Arduino Program

The following Arduino program demonstrates basic distance measurement using the HC-SR04 sensor.

### Pin Definitions

```cpp
#define TRIG_PIN 9
#define ECHO_PIN 10
```

### Complete Arduino Code

```cpp
#define TRIG_PIN 9
#define ECHO_PIN 10

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  digitalWrite(TRIG_PIN, LOW);

  Serial.println("BhumiNetram Ultrasonic Sensor Test");
  Serial.println("----------------------------------");
}

void loop() {

  // Generate ultrasonic trigger pulse

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  // Measure Echo pulse duration
  // Timeout prevents indefinite blocking

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000UL);

  if (duration == 0) {

    Serial.println("No valid echo detected.");

  } else {

    // Calculate distance in centimetres

    float distance = duration * 0.0343 / 2.0;

    Serial.print("Distance: ");

    Serial.print(distance);

    Serial.println(" cm");
  }

  delay(200);
}
```

### Program Explanation

**1. Pin Configuration**

The TRIG pin is configured as an output because Arduino sends the trigger pulse.

The ECHO pin is configured as an input because Arduino receives the Echo signal.

**2. Serial Communication**

The Serial Monitor is initialized at 9600 baud to display sensor measurements.

**3. Trigger Generation**

Arduino generates a short HIGH pulse on the TRIG pin.

This activates the ultrasonic measurement process.

**4. Echo Measurement**

The `pulseIn()` function measures the duration of the HIGH pulse on the ECHO pin.

A timeout is included to prevent the program from waiting indefinitely when no valid echo is received.

**5. Distance Calculation**

The pulse duration is multiplied by the speed-of-sound conversion factor and divided by two.

**6. Output**

The calculated distance is displayed in centimetres.

---

## 12. Testing Procedure

After completing the wiring and uploading the program, follow the testing procedure.

### Step 1: Open Arduino IDE

Open Arduino IDE on the computer.

### Step 2: Select Board

Select:

```text
Tools → Board → Arduino AVR Boards → Arduino Uno
```

### Step 3: Select Port

Choose the serial port corresponding to the connected Arduino.

### Step 4: Upload Program

Upload the ultrasonic sensor test program.

### Step 5: Open Serial Monitor

Open:

```text
Tools → Serial Monitor
```

Set the baud rate to:

```text
9600
```

### Step 6: Place an Object

Place a suitable flat object in front of the ultrasonic sensor.

Move the object closer to and farther from the sensor.

### Step 7: Observe Measurements

The Serial Monitor should display changing distance measurements.

Illustrative output:

```text
BhumiNetram Ultrasonic Sensor Test
----------------------------------
Distance: 25.60 cm
Distance: 25.48 cm
Distance: 25.72 cm
Distance: 40.15 cm
Distance: 40.31 cm
```

These are example readings, not measured project results.

---

## 13. Integration with BhumiNetram

This circuit is the initial sensing subsystem of the BhumiNetram project.

The measured distance can later be supplied to the danger-zone detection algorithm.

For example, the prototype can use configurable distance thresholds.

| Zone | Illustrative Distance | System Interpretation |
|---|---|---|
| Safe | Greater than 300cm | No close-range warning |
| Caution | 100cm–300cm | Object within caution range |
| Danger | Less than 100cm | Object within danger range |

These thresholds are only demonstration values and must be adjusted according to actual sensor performance and the intended application.

### Basic Integration Workflow

```text
HC-SR04 Sensor
       |
       v
Arduino Distance Measurement
       |
       v
Distance Validation
       |
       v
Danger Zone Algorithm
       |
       v
Zone Classification
       |
       v
Alert System
```

In a later development stage, this sensor may be mounted on a suitable scanning mechanism to collect distance measurements at different angular positions.

The measured distance and verified sensor orientation can then be used to estimate the relative position of an object.

However, this sensor alone cannot identify whether an object is a cow, human, nilgai, wild boar or another object.

---

## 14. Important Design Considerations

### 14.1 Sensor Range

The HC-SR04 is intended for short-range distance measurement.

Its commonly quoted nominal range is approximately 2cm to 400cm under suitable conditions.

It should not be assumed to detect animals at long agricultural-field distances.

### 14.2 Object Surface

Measurement quality depends on the reflecting surface.

Soft, irregular or angled surfaces may produce weak or unreliable echoes.

### 14.3 Environmental Conditions

Temperature, wind, rain, moisture and environmental noise can affect practical measurements.

The sensor should be tested under the actual conditions in which it will operate.

### 14.4 Sensor Orientation

The sensor should face the expected detection area.

Incorrect orientation may cause reflected ultrasonic waves to travel away from the receiver.

### 14.5 Measurement Stability

A single measurement may contain noise or an invalid reading.

Future software improvements should include:

- Multiple measurement sampling.
- Median filtering.
- Invalid reading rejection.
- Detection persistence.
- Hysteresis in warning-zone transitions.

### 14.6 Outdoor Protection

The HC-SR04 is not designed as a fully weatherproof agricultural sensor.

Outdoor deployment requires appropriate protection, and the protective arrangement must not obstruct ultrasonic transmission or reception.

---

## 15. Troubleshooting

| Problem | Possible Cause | Suggested Solution |
|---|---|---|
| No distance displayed | Incorrect wiring | Verify all four connections. |
| Constant zero reading | No valid Echo pulse | Check sensor orientation and target distance. |
| Unstable readings | Weak or irregular reflections | Test with a flat object and use filtering. |
| Arduino not detected | USB or driver issue | Check cable and serial port. |
| Incorrect distance | Incorrect formula or pulse measurement | Verify code and timing units. |
| Sensor not working | Incorrect supply voltage | Verify regulated 5V supply and polarity. |
| Random measurements | Electrical noise or unsuitable target | Check wiring, grounding and test conditions. |

---

## 16. Electrical Safety

The following precautions should be followed:

1. Connect the sensor only to a suitable regulated 5V supply.
2. Verify the pin order before applying power.
3. Avoid reversing VCC and GND.
4. Do not connect the sensor to an unverified voltage source.
5. Avoid loose wires and short circuits.
6. Disconnect power before changing the wiring.
7. Keep the electronics away from water and moisture.
8. Avoid pulling or bending the sensor pins excessively.

The HC-SR04 Echo output is typically 5V logic. It is suitable for the 5V Arduino Uno input used in this circuit. If the sensor is later connected to a 3.3V-only controller, an appropriate level-shifting arrangement must be considered.

---

## 17. Future Improvements

The initial Arduino and HC-SR04 circuit can be extended in future versions.

Potential improvements include:

- Integration with a servo-based scanning mechanism.
- Improved distance measurement algorithms.
- Multiple ultrasonic sensors.
- LiDAR-based distance sensing.
- Radar-based detection.
- Sensor fusion.
- Wireless transmission of detection events.
- Integration with an ESP32 controller.
- Camera-assisted object classification.

These are proposed future improvements, not features implemented by this basic circuit.

---

## 18. Conclusion

The Arduino Uno R3 and HC-SR04 ultrasonic sensor connection provides the basic distance-sensing functionality required for the initial BhumiNetram prototype.

Through this circuit, the Arduino can trigger ultrasonic measurements, receive Echo pulse information and calculate the approximate distance of an object.

The resulting distance information can be used by the project's detection algorithm and later integrated with the scanning and alert subsystems.

This circuit establishes the foundation for developing and testing the sensing architecture of BhumiNetram.

---

**Project:** BhumiNetram

**Module:** Hardware – Circuit Diagrams

**Circuit:** Arduino Uno R3 + HC-SR04 Ultrasonic Sensor

**Development Status:** Basic prototype circuit documentation

**Next Circuit:** Servo Motor Connection

*रक्षति कृषिं सर्वदा*
