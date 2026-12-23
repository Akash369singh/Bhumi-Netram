# Power Supply Circuit and Distribution Architecture

**Project:** BhumiNetram – Intelligent Eyes for Agricultural Protection

**Module:** Hardware Power Supply System

**Main Controller:** Arduino Uno R3

**Power Architecture:** Regulated DC Power Distribution

**Initial Prototype Supply:** USB and External Regulated DC Supply

---

## 1. Introduction

The Power Supply Circuit is one of the fundamental hardware subsystems of the BhumiNetram agricultural protection system.

Every electronic component requires a suitable electrical supply to operate correctly. The microcontroller, ultrasonic sensor, servo motor, LED indicators and buzzer all depend on stable power delivery.

The primary purpose of this circuit is to distribute electrical power to the different hardware modules while maintaining appropriate voltage levels, sufficient current capacity and a common electrical reference wherever required.

In the initial prototype, the system will use a simple low-voltage DC power arrangement.

The Arduino Uno R3 can receive power through its USB connection, while the servo motor may use a separate regulated 5V supply to handle its higher current demand.

The ultrasonic sensor and small indicator LEDs can be powered through the appropriate regulated supply connections.

The initial power architecture is intentionally kept simple to reduce development cost and make testing easier.

In future versions, the power system can be upgraded to include:

- Solar photovoltaic power generation.
- Rechargeable battery storage.
- Battery protection circuitry.
- Solar charge controller.
- DC-DC voltage regulation.
- Battery monitoring.
- Intelligent low-power operation.

The power supply architecture must be finalized according to actual hardware measurements rather than estimated component values alone.

---

## 2. Objectives

The main objectives of the power supply circuit are:

1. Provide stable electrical power to all electronic modules.
2. Maintain suitable operating voltage for each component.
3. Supply sufficient current during normal and peak operating conditions.
4. Separate high-current motor loads from sensitive control electronics where appropriate.
5. Reduce voltage fluctuations during servo movement.
6. Establish proper ground distribution.
7. Protect the circuit against short circuits and incorrect connections.
8. Support future battery-powered operation.
9. Provide a foundation for solar-powered integration.
10. Improve the reliability of the complete prototype.

---

## 3. Components Required

The following components may be used in the initial power distribution arrangement.

| S. No. | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino Uno R3 | 1 | Main controller |
| 2 | USB Cable | 1 | Arduino power and programming |
| 3 | Regulated 5V DC Supply | 1 | External servo supply |
| 4 | HC-SR04 Sensor | 1 | Distance detection |
| 5 | SG90 Servo Motor | 1 | Angular scanning demonstration |
| 6 | LEDs | 3 | Visual indication |
| 7 | Active Buzzer | 1 | Audible warning |
| 8 | Jumper Wires | As required | Power and signal connections |
| 9 | Breadboard | 1 | Optional circuit assembly |
| 10 | Capacitor | As required | Local supply decoupling |
| 11 | Fuse or Suitable Protection | As required | Overcurrent protection |

**Note:** The actual supply ratings, protection components and capacitor values should be selected after checking the component datasheets and measuring the circuit's current requirements.

---

## 4. Power Supply Architecture

The initial BhumiNetram prototype uses a low-voltage DC power architecture.

The Arduino is powered through USB during development.

A separate regulated supply is used for the servo motor to reduce the possibility of voltage drops affecting the microcontroller.

The grounds of the Arduino and external servo supply are connected together to provide a common reference for the control signal.

### Basic Power Architecture

```text
             USB POWER
                 |
                 |
                 v
          +-------------+
          |  ARDUINO    |
          |   UNO R3    |
          +-------------+
            |    |    |
            |    |    |
            |    |    +---------- LED CIRCUIT
            |    |
            |    +--------------- HC-SR04
            |
            +-------------------- CONTROL SIGNAL
                                      |
                                      v
                                SERVO MOTOR


       EXTERNAL REGULATED 5V SUPPLY
                    |
                    |
                    v
              SERVO MOTOR
                    |
                    |
              COMMON GROUND
                    |
                    v
                ARDUINO GND
```

This arrangement allows the servo to receive power independently while still receiving its control signal from the Arduino.

---

## 5. Understanding Electrical Power Requirements

Before designing the power supply, it is necessary to understand the basic electrical quantities.

### 5.1 Voltage

Voltage is the electrical potential difference between two points.

It determines the electrical supply level required by a component.

It is measured in volts (V).

Examples in the initial prototype include:

- Arduino Uno logic: 5V.
- HC-SR04 operating supply: typically 5V.
- SG90 servo: typically around 4.8V–6V.

The actual operating voltage must always be checked against the component specifications.

### 5.2 Current

Current represents the flow of electric charge through a circuit.

It is measured in amperes (A) or milliamperes (mA).

A power supply must provide enough current for all connected loads, including transient demand.

### 5.3 Power

Electrical power represents the rate at which electrical energy is consumed.

It can be calculated using:

\[
P = V \times I
\]

Where:

- \(P\) = Power in watts.
- \(V\) = Voltage in volts.
- \(I\) = Current in amperes.

### Example

If a component operates at 5V and draws 100mA:

\[
P = 5 \times 0.1
\]

\[
P = 0.5W
\]

Therefore, the component consumes approximately 0.5 watts under that operating condition.

---

## 6. Power Distribution to Individual Components

The initial prototype contains several electronic loads.

Each component must receive power according to its electrical requirements.

### 6.1 Arduino Uno R3

The Arduino Uno acts as the main controller.

During development, USB power is a convenient way to supply the board.

The USB connection also allows the Arduino to communicate with the computer for programming and serial monitoring.

### 6.2 HC-SR04 Ultrasonic Sensor

The HC-SR04 generally operates using a 5V DC supply.

Its VCC pin can be connected to the Arduino 5V rail when the Arduino supply arrangement is suitable.

Its GND pin must connect to the common ground.

### 6.3 SG90 Servo Motor

The servo motor requires more current than a simple signal input.

Its supply should be selected according to its voltage and peak-current requirements.

For the initial prototype, a separate regulated 5V supply is recommended.

The servo's signal wire remains connected to the Arduino.

### 6.4 LED Indicators

The LED indicators can be powered through the Arduino digital outputs.

Every LED must have a suitable series current-limiting resistor.

The output current must remain within the Arduino pin ratings.

### 6.5 Buzzer

A small active buzzer can be operated using a suitable switching arrangement.

If its current demand exceeds what the Arduino output can safely provide, a transistor or MOSFET driver must be used.

Higher-power warning devices require a separate suitably rated supply.

---

## 7. Power Supply Connection Diagram

The following arrangement represents the recommended initial prototype power architecture.

```text
                 COMPUTER / USB
                       |
                       |
                       v
                +-------------+
                | ARDUINO UNO |
                |             |
                | 5V       GND|
                |             |
                | D9          |------ HC-SR04 TRIG
                | D10         |------ HC-SR04 ECHO
                |             |
                | D6          |------ SERVO SIGNAL
                |             |
                | D2          |------ GREEN LED
                | D3          |------ YELLOW LED
                | D4          |------ RED LED
                | D5          |------ BUZZER DRIVER
                +-------------+
                    |
                    |
                 GND
                    |
                    +----------------------+
                                           |
                                           |
                                  +--------+--------+
                                  |                 |
                                  | EXTERNAL 5V DC  |
                                  | REGULATED SUPPLY|
                                  |                 |
                                  +--------+--------+
                                           |
                                           |
                                          5V
                                           |
                                           v
                                      SERVO VCC

External GND ---------------------------- SERVO GND
```

**Important:** This is a functional wiring overview, not a complete power schematic. The external supply's positive and negative terminals must be connected correctly. Do not join two independent positive supply outputs together unless the power architecture explicitly supports it.

---

## 8. Power Supply Selection

Selecting an appropriate power supply is essential for stable system operation.

The supply must provide:

- Correct operating voltage.
- Sufficient continuous current.
- Adequate transient current capacity.
- Low output voltage ripple.
- Suitable short-circuit protection.
- Appropriate connector and cable ratings.

### 8.1 Initial Prototype

For initial experiments, the following arrangement is recommended:

| Module | Proposed Power Source |
|---|---|
| Arduino Uno | Computer USB |
| HC-SR04 | Arduino regulated 5V rail |
| LEDs | Arduino digital outputs through resistors |
| Buzzer driver | Suitable regulated supply |
| SG90 Servo | Separate regulated 5V supply |

This is a simple arrangement for laboratory testing.

### 8.2 External Supply for Servo

The servo supply must be capable of handling:

- Normal operating current.
- Starting current.
- Short-duration peak current.
- Stall current, where applicable.

The exact current should be checked from the servo's specifications or measured safely.

A supply that is sufficient for the sensor and Arduino may not be sufficient for the servo.

---

## 9. Common Ground Arrangement

Common grounding is an important part of the power supply architecture.

When the Arduino sends a control signal to an externally powered servo, both circuits must share a common electrical reference.

### Common Ground Diagram

```text
Arduino GND
     |
     |
     +---------------- External Supply GND
     |
     |
     +---------------- Servo GND
```

Without a common reference, the servo may not interpret the control signal reliably.

However, the positive power rails should not be connected together unnecessarily.

The external supply's negative terminal should be connected to the Arduino GND when required for signal referencing.

---

## 10. Voltage Regulation

Voltage regulation is necessary when a power source does not directly provide the voltage required by a component.

For example, a rechargeable battery may have a voltage that changes depending on its state of charge.

A DC-DC converter can be used to generate a regulated output suitable for the connected load.

### Types of DC-DC Converters

**Buck Converter:**

A buck converter reduces a higher DC input voltage to a lower regulated DC output voltage.

**Boost Converter:**

A boost converter increases a lower DC input voltage to a higher DC output voltage.

**Buck-Boost Converter:**

A buck-boost converter can regulate the output when the input voltage may be either higher or lower than the required output, depending on the converter topology.

### Future Application

In future BhumiNetram versions, DC-DC converters may be used to generate suitable voltage rails from a battery-based power source.

The converter must be selected according to its input range, output voltage, current rating, efficiency and thermal performance.

---

## 11. Decoupling and Supply Stability

Electronic circuits can experience voltage disturbances when motors or other changing loads operate.

Servo movement can cause current fluctuations.

These fluctuations may affect the stability of the Arduino and connected sensors.

### Recommended Design Practices

- Keep power and ground wires reasonably short.
- Use appropriately rated wiring.
- Avoid powering motors through weak regulator outputs.
- Provide suitable local decoupling capacitors.
- Maintain a sensible ground-return arrangement.
- Separate noisy motor current paths from sensitive signal wiring where practical.

A bulk capacitor near the servo supply connection may help reduce short-duration supply dips.

A small ceramic decoupling capacitor near sensitive electronics can help suppress high-frequency supply noise.

The actual capacitor values and voltage ratings should be selected according to the circuit design and component recommendations.

A capacitor cannot compensate for an undersized power supply.

---

## 12. Power Protection

The power supply circuit should include appropriate electrical protection.

### 12.1 Overcurrent Protection

A fuse or other suitable protection device can help protect the wiring and components from excessive current.

### 12.2 Reverse Polarity Protection

Reverse polarity protection can prevent damage if the positive and negative supply connections are accidentally reversed.

### 12.3 Short-Circuit Protection

The selected supply should provide suitable short-circuit protection.

### 12.4 Thermal Protection

Power converters and switching devices should operate within their specified temperature limits.

### 12.5 Battery Protection

In future battery-powered versions, a compatible battery protection circuit or BMS will be required.

Protection requirements depend on the battery chemistry and pack configuration.

---

## 13. Future Solar Power Integration

The long-term vision of BhumiNetram includes solar-powered operation for agricultural deployment.

A solar-powered system can reduce dependence on continuous external electrical connections.

The proposed future architecture includes a solar panel, charge controller, rechargeable battery and regulated output rails.

### Solar Power Architecture

```text
             SOLAR PANEL
                  |
                  |
                  v
          SOLAR CHARGE CONTROLLER
                  |
                  |
                  v
          RECHARGEABLE BATTERY
                  |
                  |
                  v
          BATTERY PROTECTION
                  |
                  |
                  v
           DC-DC REGULATION
                  |
           +------+------+
           |             |
           v             v
       5V CONTROL     OTHER LOAD
         RAIL         VOLTAGE RAIL
           |
     +-----+-----+
     |     |     |
     v     v     v
  Arduino Sensor Alerts
```

This is a conceptual architecture.

The actual design must follow the selected battery, charging controller, protection system and converter specifications.

---

## 14. Battery-Based Power Distribution

A future battery-powered version will require a suitable battery pack.

The battery will store electrical energy generated by the solar panel or supplied through an appropriate charging source.

The battery output will feed the power management subsystem.

The proposed arrangement is:

```text
             BATTERY PACK
                  |
                  |
                  v
          BATTERY PROTECTION
                  |
                  |
                  v
           MAIN POWER INPUT
                  |
          +-------+-------+
          |               |
          v               v
       REGULATOR       REGULATOR
          |               |
          v               v
        5V RAIL        OTHER RAIL
          |               |
          v               v
     CONTROL MODULE    LOAD MODULES
```

The voltage rails will be finalized according to the selected electronic components.

A battery must never be connected directly to a load unless its voltage and charging/discharging requirements are compatible with that load.

---

## 15. Power Budget Considerations

A proper power budget is necessary before selecting the final power supply.

The total electrical demand depends on the number of connected components and their operating modes.

The basic calculation is:

\[
P_{total} = \sum_{i=1}^{n} V_i I_i
\]

Where:

- \(P_{total}\) = Total electrical power.
- \(V_i\) = Operating voltage of component \(i\).
- \(I_i\) = Current consumed by component \(i\).
- \(n\) = Number of connected loads.

For components operating from the same voltage rail:

\[
I_{total} = I_1 + I_2 + I_3 + \cdots + I_n
\]

However, the final supply selection must also consider:

- Motor starting current.
- Servo stall current.
- Buzzer activation.
- Wireless transmission peaks.
- Converter efficiency.
- Simultaneous operation of loads.

The supply should not be selected using only the average current value.

### Illustrative Power Calculation

Suppose a hypothetical 5V rail supplies loads with the following measured currents:

| Load | Assumed Current |
|---|---:|
| Controller and associated electronics | 80mA |
| Ultrasonic sensor | 15mA |
| LED indicators | 20mA |
| Buzzer driver load | 30mA |

The illustrative total is:

\[
I_{total}=80+15+20+30
\]

\[
I_{total}=145mA
\]

This calculation excludes the servo motor and is only an example.

The actual load must be measured on the assembled prototype.

---

## 16. Initial Prototype Power Arrangement

To keep the first version affordable and easy to test, the following arrangement is proposed.

### Stage 1: Basic Laboratory Prototype

- Power Arduino using a computer USB connection.
- Supply HC-SR04 from the appropriate regulated Arduino 5V rail.
- Supply LED indicators through their current-limiting resistors.
- Operate the buzzer through a suitable driver.
- Power the SG90 from a separate regulated supply.
- Connect the external supply ground to Arduino GND.

### Stage 2: Independent Prototype Power

Once the initial circuit is verified, the system can be tested with a suitable independent regulated power source.

### Stage 3: Battery Integration

A compatible rechargeable battery and protection arrangement can be introduced.

### Stage 4: Solar Integration

The battery can be charged using a suitable solar charging system.

This staged approach avoids adding unnecessary hardware before the initial prototype is working.

---

## 17. Testing and Verification

The power supply circuit should be verified before operating the complete system.

### Test 1: Input Voltage Measurement

Use a multimeter to measure the output voltage of the supply.

Confirm that it is within the required range.

### Test 2: No-Load Test

Measure the output voltage without connecting the electronic loads.

Check for abnormal voltage variation.

### Test 3: Load Test

Connect the intended loads and measure the output voltage again.

### Test 4: Servo Movement Test

Operate the servo through different angular positions.

Observe whether the voltage drops significantly during movement.

### Test 5: Controller Stability Test

Run the Arduino and sensor program while operating the servo and buzzer.

Observe whether:

- Arduino resets.
- Sensor readings become unstable.
- Servo movement becomes irregular.
- LEDs flicker unexpectedly.

### Test 6: Current Measurement

Measure the current drawn by the complete circuit using a suitable multimeter or current measurement instrument.

Use an appropriate measurement range and connection method.

### Test 7: Continuous Operation

Run the system for an extended test period and monitor:

- Supply voltage.
- Component temperature.
- Connection stability.
- Unexpected resets.
- Overall operating behaviour.

Record the results for future power-budget calculations.

---

## 18. Troubleshooting

| Problem | Possible Cause | Suggested Solution |
|---|---|---|
| Arduino repeatedly resets | Supply instability or excessive load | Check USB supply and motor power arrangement. |
| Servo vibrates | Insufficient current or noisy supply | Use a suitable external supply. |
| Sensor readings fluctuate | Electrical interference or poor grounding | Improve wiring and decoupling. |
| LEDs flicker | Voltage drop or unstable connection | Check power distribution. |
| Buzzer does not operate | Incorrect driver or supply connection | Verify transistor and buzzer wiring. |
| Regulator becomes hot | Excessive load or voltage drop | Check converter ratings and thermal design. |
| Supply voltage drops | Supply cannot support peak current | Select a properly rated supply. |
| Components become hot | Incorrect voltage or current | Disconnect power and inspect the circuit. |

---

## 19. Electrical Safety Guidelines

The following precautions must be followed during power-system development.

1. Verify voltage ratings before connecting any component.
2. Check positive and negative supply terminals.
3. Never connect an unregulated high-voltage source directly to a 5V component.
4. Do not power the servo from an Arduino GPIO pin.
5. Do not assume that the Arduino onboard regulator can handle all connected loads.
6. Use a suitable external power supply for higher-current components.
7. Maintain common ground where required for signal communication.
8. Avoid joining independent positive supply outputs without a designed power-sharing circuit.
9. Use appropriately rated wires and connectors.
10. Include suitable overcurrent protection.
11. Disconnect power before changing circuit connections.
12. Avoid short circuits and loose connections.
13. Monitor the temperature of power components.
14. Use battery protection and compatible charging electronics in future battery-powered versions.
15. Keep the power system protected from moisture during outdoor experiments.

---

## 20. Future Improvements

The initial power supply arrangement can be improved as the BhumiNetram prototype develops.

Potential future improvements include:

### 20.1 Solar Power Integration

Introduce a solar panel and compatible charging system.

### 20.2 Battery Management

Integrate battery protection and monitoring electronics.

### 20.3 Efficient DC-DC Conversion

Use efficient converters to generate regulated supply rails.

### 20.4 Low-Power Operation

Reduce unnecessary power consumption through suitable sleep modes and controlled duty cycles.

### 20.5 Intelligent Power Management

Adjust the operating behaviour according to battery condition and system activity.

### 20.6 Power Monitoring

Measure voltage and current to estimate energy consumption and battery condition.

### 20.7 Improved Power Distribution PCB

Develop a dedicated power distribution board for cleaner wiring and improved reliability.

These improvements will be evaluated after the basic hardware power requirements are measured.

---

## 21. Conclusion

The Power Supply Circuit provides the electrical foundation required for operating the BhumiNetram hardware system.

It ensures that the microcontroller, distance sensor, scanning mechanism and warning indicators receive appropriate electrical power.

The initial prototype uses a simple USB-powered Arduino arrangement with a separate regulated supply for the servo motor.

This approach makes the initial hardware development economical and easier to troubleshoot.

Future development will focus on battery integration, solar charging, voltage regulation and intelligent power management.

The final power supply design will be determined using actual component specifications, measured current consumption and practical testing.

---

**Project:** BhumiNetram

**Module:** Hardware – Circuit Diagrams

**Circuit:** Power Supply and Distribution Architecture

**Development Status:** Initial prototype power design

**Next Circuit:** Solar Charging Circuit

*रक्षति कृषिं सर्वदा*