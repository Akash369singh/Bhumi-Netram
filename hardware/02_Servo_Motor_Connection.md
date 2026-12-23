# Servo Motor Connection and Interfacing with Arduino Uno

**Project:** BhumiNetram – Intelligent Eyes for Agricultural Protection

**Module:** 360-Degree Scanning Mechanism

**Microcontroller:** Arduino Uno R3

**Motor:** SG90 Micro Servo Motor

**Interface:** PWM Control Signal

---

## 1. Introduction

The servo motor is an important component of the scanning mechanism proposed for the BhumiNetram agricultural protection system.

The primary purpose of the servo motor is to control the angular position of the ultrasonic sensor so that the sensor can measure distances in different directions.

In the initial prototype, an SG90 micro servo motor can be used to demonstrate controlled angular movement.

The HC-SR04 ultrasonic sensor can be mounted on the servo motor using a suitable mechanical bracket. The Arduino Uno controls the movement of the servo motor and initiates distance measurements at selected angular positions.

By combining the servo motor with the ultrasonic sensor, the prototype can demonstrate directional object detection within its practical sensing range.

This arrangement is intended for initial experimental development. A standard SG90 servo generally provides limited angular movement, commonly around 180 degrees depending on the specific variant. It does not provide continuous 360-degree positioning.

A true 360-degree scanning system will require a suitable mechanical arrangement and potentially a different motor with position feedback.

---

## 2. Objectives

The main objectives of this circuit are:

1. Interface the SG90 servo motor with Arduino Uno R3.
2. Control the angular position of the servo motor.
3. Demonstrate controlled sensor movement.
4. Mount the ultrasonic sensor on a rotating platform.
5. Perform distance measurements at different angular positions.
6. Establish a basic directional scanning mechanism.
7. Provide angular information to the detection algorithm.
8. Prepare the foundation for future 360-degree scanning development.

---

## 3. Components Required

| S. No. | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino Uno R3 | 1 | Main controller |
| 2 | SG90 Micro Servo Motor | 1 | Angular movement |
| 3 | HC-SR04 Ultrasonic Sensor | 1 | Distance measurement |
| 4 | Jumper Wires | As required | Electrical connections |
| 5 | Breadboard | 1 | Optional circuit assembly |
| 6 | Regulated 5V Supply | 1 | Servo power, suitably rated |
| 7 | USB Cable | 1 | Arduino programming |
| 8 | Mechanical Bracket | 1 | Sensor mounting |

The HC-SR04 is included because the intended application is to rotate the distance sensor along with the servo motor.

---

## 4. Hardware Overview

### 4.1 SG90 Micro Servo Motor

The SG90 is a compact hobby servo motor commonly used in electronics prototypes and robotics applications.

Unlike a basic DC motor, a positional servo motor can move its output shaft towards a commanded angular position.

The Arduino sends a control signal to the servo, and the internal electronics regulate the motor movement.

The SG90 generally contains:

- Small DC motor.
- Gear reduction mechanism.
- Position feedback mechanism.
- Internal control electronics.
- Three electrical connection wires.

**Typical SG90 characteristics:**

| Parameter | Typical Specification |
|---|---|
| Motor type | Micro positional servo |
| Operating voltage | Approximately 4.8V–6V |
| Angular travel | Commonly around 180° |
| Control interface | PWM-style servo control pulses |
| Number of wires | 3 |
| Position feedback | Internal |
| Application | Angular positioning |

Exact specifications depend on the manufacturer and particular SG90 variant.

<AsyncImage query="TowerPro SG90 micro servo motor three wires product isolated white background" aspectRatio="5:3" width="100%" />

### 4.2 Servo Motor Wires

The SG90 generally contains three wires.

| Wire Colour | Function | Connection |
|---|---|---|
| Brown | Ground | GND |
| Red | Positive supply | Regulated 5V |
| Orange | Control signal | Arduino PWM-capable digital pin |

Some compatible servo variants may use different wire colours. Always verify the manufacturer's documentation.

### 4.3 Why a Servo Motor Is Used

The servo motor allows the sensor to be positioned at different angular directions.

For example, the initial prototype may measure distance at:

- 0°
- 30°
- 60°
- 90°
- 120°
- 150°
- 180°

At each position, Arduino can command the servo to move and then collect a distance measurement.

This provides a simple demonstration of directional scanning.

---

## 5. Servo Motor Pin Configuration

The servo motor has three electrical connections.

| Pin | Function | Description |
|---|---|---|
| VCC | Power input | Supplies electrical power to the motor |
| GND | Ground | Common electrical reference |
| Signal | Control input | Receives angular position commands |

The servo motor requires both electrical power and a control signal.

The control signal tells the servo which angular position to move towards.

---

## 6. Arduino Pin Configuration

The following pin arrangement is proposed for the initial BhumiNetram prototype.

| Servo Wire | Arduino / Supply Connection | Purpose |
|---|---|---|
| Brown | Common GND | Ground |
| Red | External regulated 5V supply | Servo power |
| Orange | Arduino Digital Pin 6 | Control signal |

**Important:** The servo's red wire should be powered from a suitable regulated supply rather than assuming the Arduino board's 5V output can safely supply motor current.

The external supply and Arduino must share a common ground for reliable control signalling.

Arduino Digital Pin 6 is selected as the servo signal pin. It can be used with the Arduino Servo library; dedicated hardware PWM output is not required.

---

## 7. Circuit Connection Diagram

### 7.1 Basic Servo Connection

```text
              ARDUINO UNO R3
           +-------------------+
           |                   |
           |   D6              |------------------+
           |                   |                  |
           |   GND             |----------+       |
           |                   |          |       |
           +-------------------+          |       |
                                          |       |
                                          |       |
                                    +-----|-------|-----+
                                    |     |       |     |
                                    |   BROWN  ORANGE  |
                                    |     GND   SIGNAL  |
                                    |                 |
                                    |    SG90 SERVO   |
                                    |                 |
                                    |      RED        |
                                    +-------|---------+
                                            |
                                            |
                                     Regulated 5V
                                      External
                                       Supply
```

### 7.2 Recommended External Power Arrangement

```text
              ARDUINO UNO
             +------------+
             |            |
      D6 ----| Signal     |
             |            |
      GND ---| GND        |-------------------+
             +------------+                   |
                                              |
                                              |
                                      +-------+-------+
                                      |               |
                                      |  EXTERNAL     |
                                      |  REGULATED    |
                                      |  5V SUPPLY    |
                                      |               |
                                      +-------+-------+
                                              |
                                              |
                                             5V
                                              |
                                              |
                                       +------+------+
                                       |             |
                                       |  SG90 SERVO |
                                       |             |
                                       | RED   BROWN |
                                       +--|------|---+
                                          |      |
                                         5V     GND
```

The diagram is a conceptual connection representation.

### Electrical Connection Summary

```text
Arduino D6       → Servo Signal (Orange)

External 5V      → Servo VCC (Red)

External GND     → Servo GND (Brown)

Arduino GND      → External Supply GND
```

The ground connection between the Arduino and external supply is essential.

Do not connect the external supply's positive output to the Arduino 5V pin unless the complete power architecture has been designed to support that connection.

---

## 8. Step-by-Step Hardware Connections

### Step 1: Place the Servo Motor

Place the SG90 servo motor on a stable working surface.

Identify the three wires and verify their functions.

### Step 2: Connect the Signal Wire

Connect the orange signal wire to Arduino Digital Pin 6.

This connection allows Arduino to send position commands to the servo.

### Step 3: Connect the Servo Power

Connect the red wire to a suitable regulated 5V supply.

The supply must support the servo's operating current and transient or stall current.

### Step 4: Connect Ground

Connect the brown wire to the negative terminal of the external supply.

Connect the external supply ground to Arduino GND.

This establishes a common ground reference.

### Step 5: Check the Connections

Verify:

- Correct servo polarity.
- Proper signal-pin connection.
- Common ground.
- Suitable supply voltage.
- Adequate power-supply current capacity.
- No exposed shorting connections.

### Step 6: Upload the Test Program

Connect the Arduino to the computer and upload the servo test program provided below.

### Step 7: Observe Servo Movement

After uploading the program, the servo should move between the programmed angular positions.

If it vibrates, stalls or repeatedly resets the Arduino, disconnect the supply and inspect the wiring and power arrangement.

---

## 9. Working Principle of the Servo Motor

A positional servo motor operates through a closed-loop position-control mechanism.

Its internal electronics compare the commanded position with the actual shaft position and drive the motor to reduce the difference.

### Step 1: Position Command

The Arduino generates a servo control pulse.

### Step 2: Internal Signal Processing

The servo's internal controller interprets the pulse width as a requested angular position.

### Step 3: Motor Activation

The internal DC motor rotates through the gear mechanism.

### Step 4: Position Feedback

The internal feedback mechanism monitors the shaft position.

### Step 5: Position Adjustment

The internal controller adjusts motor operation until the shaft reaches the commanded position, within the servo's mechanical and control limits.

### Step 6: Position Holding

The servo can apply motor torque to maintain the commanded position against external loads, within its torque capability.

### Working Flow

```text
Arduino Generates Control Pulse
               |
               v
     Servo Receives Command
               |
               v
     Internal Control Circuit
               |
               v
        DC Motor Activated
               |
               v
       Gear Mechanism Moves
               |
               v
      Position Feedback Check
               |
               v
       Target Position Reached
               |
               v
       Sensor Faces New Angle
```

---

## 10. Servo Control Signal

A positional hobby servo generally uses repeated control pulses.

The commanded angular position is determined mainly by the pulse width.

Typical values for many hobby servos are approximately:

| Pulse Width | Approximate Position |
|---|---|
| 1000µs | Near one end |
| 1500µs | Near the centre |
| 2000µs | Near the other end |

These are illustrative values, not guaranteed mechanical limits for every SG90.

The actual pulse range should be determined from the servo's datasheet and tested carefully.

A common refresh period is around 20ms, although compatible servos may support different timing arrangements.

The Arduino Servo library handles the generation of these control pulses.

---

## 11. Arduino Program

The following program demonstrates the basic movement of an SG90 servo motor.

### 11.1 Required Library

The Arduino Servo library is used to control the motor.

It is commonly available through the Arduino environment.

```cpp
#include <Servo.h>
```

### 11.2 Complete Servo Test Code

```cpp
#include <Servo.h>

Servo scanningServo;

#define SERVO_PIN 6

void setup() {

  Serial.begin(9600);

  scanningServo.attach(SERVO_PIN);

  Serial.println("BhumiNetram Servo Motor Test");
  Serial.println("----------------------------");
}

void loop() {

  // Move servo from 0 to 180 degrees

  for (int angle = 0; angle <= 180; angle += 30) {

    scanningServo.write(angle);

    Serial.print("Servo Angle: ");
    Serial.println(angle);

    delay(700);
  }

  // Move servo back from 180 to 0 degrees

  for (int angle = 180; angle >= 0; angle -= 30) {

    scanningServo.write(angle);

    Serial.print("Servo Angle: ");
    Serial.println(angle);

    delay(700);
  }
}
```

### 11.3 Program Explanation

**Servo Library**

The Servo library provides functions for controlling the angular position of compatible servo motors.

**Servo Object**

```cpp
Servo scanningServo;
```

This creates a servo-control object.

**Pin Configuration**

```cpp
#define SERVO_PIN 6
```

Arduino Digital Pin 6 is selected as the control-signal output.

**Servo Initialization**

```cpp
scanningServo.attach(SERVO_PIN);
```

This associates the servo-control object with the selected Arduino pin.

**Angular Position Command**

```cpp
scanningServo.write(angle);
```

This sends a position command to the servo.

**Movement Delay**

```cpp
delay(700);
```

This gives the servo time to move towards the commanded position before the next command.

The actual movement time depends on the servo, mechanical load and supply conditions.

---

## 12. Integration with the HC-SR04 Sensor

In BhumiNetram, the servo motor and HC-SR04 sensor are intended to work together.

The ultrasonic sensor is mounted on the servo using a suitable mechanical bracket.

When the servo changes its angular position, the ultrasonic sensor changes its viewing direction.

At each selected angle, the Arduino can request a distance measurement.

### Combined Pin Configuration

| Component | Pin | Arduino Connection |
|---|---|---|
| HC-SR04 | VCC | 5V |
| HC-SR04 | GND | GND |
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| SG90 | Signal | D6 |
| SG90 | VCC | External regulated 5V |
| SG90 | GND | Common GND |

### Combined Working Process

```text
       Arduino Uno R3
              |
              v
       Select Scan Angle
              |
              v
       Servo Motor Moves
              |
              v
       Sensor Changes Direction
              |
              v
       HC-SR04 Trigger Pulse
              |
              v
       Ultrasonic Measurement
              |
              v
       Distance Calculation
              |
              v
       Record Angle and Distance
              |
              v
       Repeat at Next Angle
```

The Arduino can maintain a record of the commanded angle and the corresponding distance measurement.

For example:

| Commanded Angle | Illustrative Distance |
|---:|---:|
| 0° | 120cm |
| 30° | 150cm |
| 60° | 95cm |
| 90° | 80cm |
| 120° | 110cm |
| 150° | 170cm |
| 180° | 200cm |

These are example values for explaining the scanning concept, not experimental results.

---

## 13. Combined Arduino Scanning Demonstration

The following example combines the SG90 servo and HC-SR04 sensor.

It commands the servo to different angles, waits briefly for movement and then measures the distance.

```cpp
#include <Servo.h>

Servo scanningServo;

#define SERVO_PIN 6
#define TRIG_PIN 9
#define ECHO_PIN 10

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

  float distance = duration * 0.0343 / 2.0;

  return distance;
}

void setup() {

  Serial.begin(9600);

  scanningServo.attach(SERVO_PIN);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  digitalWrite(TRIG_PIN, LOW);

  Serial.println("BhumiNetram Scanning Test");
  Serial.println("-------------------------");
}

void loop() {

  for (int angle = 0; angle <= 180; angle += 30) {

    scanningServo.write(angle);

    // Allow time for servo movement

    delay(700);

    float distance = measureDistance();

    Serial.print("Angle: ");
    Serial.print(angle);

    Serial.print(" degrees | Distance: ");

    if (distance < 0) {

      Serial.println("No valid echo");

    } else {

      Serial.print(distance);
      Serial.println(" cm");
    }

    delay(100);
  }

  delay(500);
}
```

### Explanation

The program performs the following operations:

1. Initializes the servo motor.
2. Initializes the ultrasonic sensor pins.
3. Commands the servo to a selected angle.
4. Waits for the servo to settle.
5. Triggers the ultrasonic sensor.
6. Measures the Echo pulse.
7. Calculates the distance.
8. Prints the angle and distance.
9. Repeats the process at the next angle.

**Important:** This is a basic demonstration program. It does not implement advanced filtering, object tracking, full-field coverage or animal classification.

---

## 14. Understanding the Scanning Mechanism

The scanning mechanism is an important part of the BhumiNetram concept.

A stationary ultrasonic sensor can measure objects only within its effective detection direction and field of view.

By mounting the sensor on a rotating mechanism, the prototype can measure different directions sequentially.

### 14.1 Angular Scanning

The servo can be commanded to different positions within its mechanical travel.

For example:

```text
                 90°
                  |
                  |
        120°      |      60°
             \    |    /
              \   |   /
               \  |  /
      180° ----- SENSOR ----- 0°
               /  |  \
              /   |   \
```

The actual direction represented by each servo angle depends on how the sensor is mechanically mounted and calibrated.

### 14.2 Sequential Measurement

Instead of measuring in every direction simultaneously, the prototype performs measurements sequentially.

This means:

- The sensor moves to a selected position.
- The servo is allowed to settle.
- A distance measurement is taken.
- The measurement is associated with the commanded angle.
- The process repeats.

### 14.3 Angular Resolution

Angular resolution refers to the difference between successive commanded scan positions.

For example:

| Angular Step | Number of Positions from 0° to 180° |
|---|---:|
| 10° | 19 |
| 15° | 13 |
| 30° | 7 |
| 45° | 5 |
| 60° | 4 |

Smaller angular steps provide more measurement directions but increase the time required for a complete scan.

### 14.4 Important Limitation

An SG90 servo does not provide full 360-degree positional movement.

The initial prototype can demonstrate scanning across a limited angular sector.

For actual 360-degree scanning, future versions may require:

- A suitable geared DC motor with encoder.
- A stepper motor with position reference.
- A purpose-designed rotating platform.
- A suitable slip-ring arrangement if continuous rotation and wired sensor connections are required.

A continuous-rotation servo is not equivalent to a position-controlled 360-degree servo because it generally controls rotation speed and direction rather than providing an exact absolute shaft angle.

---

## 15. External Power Supply Considerations

The servo motor contains a DC motor and a gear mechanism. Its current demand can increase significantly during movement, startup and mechanical loading.

Therefore, the servo should not automatically be powered from the Arduino board's onboard regulator.

### Recommended Arrangement

- Use a regulated supply compatible with the servo's voltage rating.
- Select a supply that can handle the servo's peak and stall-current requirements.
- Connect servo power directly to the suitable external supply.
- Connect the external supply ground to Arduino GND.
- Keep signal and power wiring secure.
- Avoid excessive mechanical loading.

### Why External Power Is Important

If a servo draws more current than the Arduino supply arrangement can provide, the following problems may occur:

- Arduino resets.
- Servo vibration.
- Unstable movement.
- Incorrect sensor measurements.
- Voltage drops.
- Overheating of power components.

A suitable power supply improves the stability of the complete prototype.

---

## 16. Mechanical Mounting

The servo motor must be mounted securely before attaching the ultrasonic sensor.

The mechanical structure should:

- Hold the servo firmly.
- Support the weight of the ultrasonic sensor.
- Prevent excessive vibration.
- Allow the sensor to rotate without obstruction.
- Protect wires from being pulled.
- Avoid applying excessive load to the servo shaft.

A lightweight mounting bracket can be made using suitable plastic, acrylic or a small fabricated structure.

The mounting arrangement should be tested before operating the servo continuously.

<AsyncImage query="HC-SR04 ultrasonic sensor mounted on SG90 servo motor pan tilt bracket Arduino robotics prototype" aspectRatio="16:9" width="100%" />

---

## 17. Testing and Verification

After completing the circuit, perform the following tests.

### Test 1: Servo Power Verification

Check that the external supply provides the correct voltage.

Verify the polarity before connecting the servo.

### Test 2: Basic Angular Movement

Upload the basic servo test program.

Observe whether the motor moves between the programmed positions.

### Test 3: Position Repeatability

Command the servo to the same angle multiple times.

Observe whether it consistently returns to approximately the same position.

### Test 4: Mechanical Stability

Attach the intended sensor bracket and check for:

- Excessive vibration.
- Mechanical obstruction.
- Loose mounting.
- Unusual noise.
- Excessive motor heating.

### Test 5: Combined Sensor Operation

Connect the HC-SR04 and upload the combined scanning program.

Observe the distance values at different servo positions.

### Test 6: Power Stability

Observe whether the Arduino resets or the sensor measurements become unstable during servo movement.

If instability occurs, inspect the power supply, grounding and wiring.

### Test 7: Scan Repeatability

Run several scanning cycles and compare the recorded angular positions and measurements.

Record any irregular movement or missed measurements.

---

## 18. Troubleshooting

| Problem | Possible Cause | Suggested Solution |
|---|---|---|
| Servo does not move | Incorrect signal connection | Verify the signal pin. |
| Servo vibrates continuously | Unstable supply or signal | Check supply quality and wiring. |
| Arduino resets | Excessive current demand | Use a suitable external servo supply. |
| Servo moves in the wrong direction | Incorrect mounting orientation | Check the mechanical arrangement and angle mapping. |
| Servo cannot reach commanded position | Mechanical obstruction or load | Reduce load and inspect mounting. |
| Ultrasonic readings become unstable | Servo movement or electrical noise | Allow settling time and improve power distribution. |
| Servo becomes hot | Excessive load or prolonged stall | Disconnect power and inspect the mechanism. |
| Servo movement is inconsistent | Poor-quality servo or unsuitable supply | Verify the servo and power requirements. |

---

## 19. Electrical and Mechanical Safety

The following precautions must be followed.

1. Do not power the servo directly from an Arduino GPIO pin.
2. Use a suitable regulated supply.
3. Maintain common ground between the Arduino and servo supply.
4. Verify servo polarity before powering the circuit.
5. Do not force the servo shaft manually.
6. Avoid commanding the servo beyond its safe mechanical limits.
7. Do not operate the motor against a blocked mechanism.
8. Keep wires away from moving gears and shafts.
9. Avoid excessive sensor mounting weight.
10. Disconnect power before changing mechanical or electrical connections.
11. Check for abnormal heating during operation.
12. Secure the servo mounting structure before testing.

---

## 20. Future Improvements

The SG90 servo is useful for demonstrating controlled sensor movement, but it is not sufficient by itself for the final 360-degree agricultural monitoring mechanism.

Future improvements may include:

### 20.1 Stepper Motor Integration

A stepper motor may provide more controlled angular positioning when combined with an appropriate driver and reference or homing mechanism.

### 20.2 Encoder-Based Position Feedback

An encoder can help determine the actual rotational position of a scanning mechanism.

### 20.3 Full 360-Degree Scanning

A redesigned rotating platform can support a wider scanning range.

### 20.4 Improved Mechanical Structure

A stronger and weather-resistant mounting arrangement can improve outdoor reliability.

### 20.5 Scan Optimization

Future software may optimize:

- Angular step size.
- Scan speed.
- Measurement frequency.
- Sensor settling time.
- Repeated measurements.
- Directional detection priority.

These improvements will be evaluated as the prototype develops.

---

## 21. Conclusion

The SG90 servo motor provides a simple and economical way to demonstrate controlled angular movement in the initial BhumiNetram prototype.

When combined with the HC-SR04 ultrasonic sensor, it allows the system to collect distance measurements at different commanded angular positions.

The resulting angle-and-distance measurements can form the foundation of a directional sensing mechanism.

Although the SG90 is suitable for initial experiments, the final agricultural monitoring system will require a more capable mechanical scanning arrangement if continuous 360-degree coverage is desired.

The circuit described in this document establishes the foundation for future development of the BhumiNetram scanning subsystem.

---

**Project:** BhumiNetram

**Module:** Hardware – Circuit Diagrams

**Circuit:** Arduino Uno R3 + SG90 Servo Motor

**Development Status:** Initial prototype connection design

**Next Circuit:** Buzzer and LED Alert Circuit

*रक्षति कृषिं सर्वदा*