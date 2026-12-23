# 14. Power Budget

## 1. Introduction

The Power Budget is one of the most important engineering aspects of **BhumiNetram – Intelligent Eyes for Agricultural Protection**.

BhumiNetram is proposed as a solar-powered agricultural monitoring system that uses sensors, a rotating scanning mechanism, a microcontroller, wireless communication, and local alert devices to monitor potential intrusions in agricultural fields.

Since the system is intended to operate outdoors and may be installed at locations where continuous access to grid electricity is not available, its power architecture must be designed carefully.

The Power Budget defines how much electrical energy is required by each component and how the required energy will be supplied, stored, distributed, and managed.

It helps determine:

- Total electrical power consumption.
- Daily energy consumption.
- Solar panel power requirements.
- Battery capacity requirements.
- Battery backup duration.
- Charging requirements.
- Power losses in the system.
- Peak current requirements.
- Energy consumption during different operating modes.
- Power availability during cloudy weather and night-time operation.

A properly calculated Power Budget is essential for achieving reliable and energy-efficient operation.

The objective is not simply to select a solar panel and battery. The complete electrical load of the system must first be understood.

---

## 2. Objectives of Power Budgeting

The main objectives are:

1. **Load Identification:** Identify every electrical component that consumes power.

2. **Power Measurement:** Determine the operating voltage and current requirements of each component.

3. **Energy Calculation:** Calculate the energy consumed by each component over a specified period.

4. **Daily Energy Estimation:** Estimate the total energy required by the monitoring unit in 24 hours.

5. **Solar Panel Selection:** Determine the approximate solar panel capacity needed to support the daily energy requirement.

6. **Battery Sizing:** Select an appropriate battery capacity for night-time and low-solar operation.

7. **Peak Load Analysis:** Ensure that the battery and power electronics can support simultaneous high-current loads.

8. **Power Distribution:** Design suitable power rails for different electronic components.

9. **Energy Optimization:** Reduce unnecessary power consumption through intelligent operating modes.

10. **System Reliability:** Provide suitable energy reserves for changing weather conditions and unexpected operating conditions.

---

## 3. Overview of the Power Architecture

BhumiNetram is designed around a solar photovoltaic energy system.

The solar panel converts sunlight into electrical energy.

This energy passes through a suitable charge controller, which manages battery charging.

The battery stores energy for operation when sufficient solar energy is unavailable.

A regulated power distribution system supplies the required voltage to different electronic components.

### Proposed Power Architecture

```text
             SOLAR PANEL
                  |
                  v
          CHARGE CONTROLLER
                  |
                  v
          RECHARGEABLE BATTERY
                  |
                  v
          PROTECTION CIRCUIT
                  |
                  v
         POWER DISTRIBUTION
                  |
       +----------+----------+
       |          |          |
       v          v          v
   Controller   Sensors    Wireless
       |          |          |
       v          v          v
   Processing   Detection  Communication
       |
       +--------------------+
       |                    |
       v                    v
   Motor Driver         Alert Driver
       |                    |
       v                    v
   Scanning Motor       Buzzer / LEDs
```

This is a conceptual architecture.

The final design must include the correct fuse, disconnect, battery protection, voltage regulation, wiring, and charging arrangements.

The exact position of the battery protection circuit depends on the selected battery and charging system.

---

## 4. Understanding Basic Electrical Parameters

Before calculating the Power Budget, it is necessary to understand the basic electrical quantities.

### 4.1 Voltage (V)

Voltage is the electrical potential difference between two points.

It is measured in volts.

Different electronic components require different operating voltages.

For example:

- Arduino Uno R3 operates with 5V logic.
- Many ESP32 development boards use 3.3V logic.
- Some sensors operate at 5V.
- Motors may require separate supply voltages.
- Battery voltage depends on its chemistry and configuration.

A suitable voltage regulator may be required when the battery voltage does not match the component's operating voltage.

### 4.2 Current (I)

Current represents the flow of electric charge through a circuit.

It is measured in amperes (A).

A component's current requirement depends on its operating condition.

For example, a motor may consume considerably more current during startup or under mechanical load than during normal operation.

### 4.3 Power (P)

Electrical power represents the rate at which electrical energy is consumed.

It is measured in watts (W).

The basic equation is:

\[
P = V \times I
\]

Where:

- P = Electrical power in watts.
- V = Operating voltage in volts.
- I = Current in amperes.

**Example:**

Suppose a device operates at 5V and consumes 200mA.

Convert current into amperes:

\[
I = \frac{200}{1000} = 0.2A
\]

Therefore:

\[
P = 5 \times 0.2
\]

\[
P = 1W
\]

The device consumes approximately 1 watt under that operating condition.

### 4.4 Electrical Energy

Electrical energy represents the total amount of energy consumed over a period.

It is commonly measured in watt-hours (Wh).

\[
E = P \times t
\]

Where:

- E = Energy in watt-hours.
- P = Power in watts.
- t = Operating time in hours.

**Example:**

A 2W device operates continuously for 10 hours.

\[
E = 2 \times 10
\]

\[
E = 20Wh
\]

Therefore, the device consumes 20Wh of energy.

### 4.5 Daily Energy Consumption

For a system containing multiple components:

\[
E_{daily} = \sum_{i=1}^{n} P_i \times t_i
\]

Where:

- \(P_i\) = Power consumption of component i.
- \(t_i\) = Daily operating time of component i.
- n = Total number of loads.

This equation is the foundation of the BhumiNetram Power Budget.

---

## 5. Identification of Electrical Loads

The first step in power budgeting is to identify all electrical components used in the monitoring unit.

The proposed system may contain:

1. Microcontroller.
2. Distance sensor.
3. Rotating motor.
4. Motor driver.
5. Wireless communication module.
6. Buzzer or siren.
7. LED indicators.
8. Battery monitoring circuit.
9. Voltage regulators.
10. Additional sensors or camera modules.

Each component has a different power requirement and operating duration.

Not all components necessarily operate continuously.

For example:

- The microcontroller may operate continuously.
- The distance sensor may operate during scanning.
- The motor may operate only during angular movement.
- The wireless module may transmit data intermittently.
- The buzzer may operate only when a valid alert is generated.

Therefore, the power budget should account for actual operating behaviour rather than simply adding every component's maximum rated power.

---

## 6. Component-Wise Power Analysis

The following table provides an illustrative load estimation for an initial prototype.

These values are assumptions for explaining the calculation method. They are not verified specifications of the final BhumiNetram hardware.

| Component | Assumed Voltage | Assumed Average Current | Operating Pattern |
|---|---:|---:|---|
| Arduino Uno R3 | 5V | 50mA | Continuous |
| HC-SR04 | 5V | 15mA | During sensing |
| Servo Motor | 5V | 150mA average | Intermittent movement |
| Wireless Module | 3.3V | 80mA average | Intermittent |
| LED Indicators | 5V | 10mA | Intermittent |
| Buzzer | 5V | 30mA | During alerts |
| Battery Monitoring Circuit | 3.3V | 5mA | Continuous |

Actual current must be obtained from datasheets and measured on the assembled prototype.

Motor stall current, radio transmission peaks, and simultaneous alert loads must be evaluated separately.

### 6.1 Microcontroller Power Consumption

The microcontroller is responsible for:

- Reading sensor data.
- Controlling the scanning mechanism.
- Processing measurements.
- Running the danger-zone algorithm.
- Managing communication.
- Controlling alert devices.

The controller may operate continuously.

Its actual current consumption depends on the selected board, connected peripherals, processor activity, and power-management configuration.

### 6.2 Sensor Power Consumption

The distance sensor collects measurements from the surrounding environment.

Its power consumption depends on:

- Sensor technology.
- Operating voltage.
- Measurement frequency.
- Operating mode.

An ultrasonic sensor may be used for the first prototype, while other sensors may be considered for the field-oriented design.

### 6.3 Motor Power Consumption

The rotating motor is responsible for moving the sensing assembly.

Motor power consumption depends on:

- Motor type.
- Operating voltage.
- Torque requirement.
- Mechanical load.
- Rotation speed.
- Movement duration.
- Starting and stall conditions.

The motor should not be treated as a continuously operating load if it moves only during scanning.

Its energy consumption should be estimated from its actual operating duty cycle.

### 6.4 Wireless Communication Power

The wireless module transmits detection events and system-status information.

Its consumption depends on:

- Communication technology.
- Transmission power.
- Network signal quality.
- Data transmission frequency.
- Sleep or standby mode.
- Connection and reconnection behaviour.

A cellular module can have substantially higher peak current requirements than a low-power communication module.

The power supply must support these peaks without causing the microcontroller to reset.

### 6.5 Alert System Power

The buzzer, siren, and LEDs are activated during alert conditions.

Their daily energy consumption depends on how frequently alerts occur and how long the devices remain active.

The alert system should use an appropriate driver and regulated power supply.

High-current sirens must not be powered directly from a microcontroller GPIO.

---

## 7. Operating Modes and Duty Cycle

One of the most important aspects of power budgeting is understanding the operating modes of the system.

BhumiNetram does not need to operate every component at full power continuously.

A suitable operating strategy can reduce energy consumption.

### Proposed Operating Modes

**Mode 1 – Normal Monitoring**

- Microcontroller remains active.
- Sensors perform scheduled measurements.
- Scanning motor moves according to the scan schedule.
- Wireless module remains in its configured standby or low-power state.
- Alert devices remain inactive.

**Mode 2 – Object Detection**

- Sensor readings are processed.
- Detection validation is performed.
- Danger-zone classification is executed.
- Additional sensing may be activated if available.

**Mode 3 – Alert Generation**

- Appropriate LED indicators are activated.
- Buzzer or siren operates for a configured duration.
- Wireless alert message is transmitted.
- Event information is stored.

**Mode 4 – Low-Battery Operation**

- Non-essential operations may be reduced.
- Unnecessary communication is minimized.
- The system reports low-battery status.
- Essential monitoring functions are prioritized.

**Mode 5 – Maintenance or Idle Mode**

- Unnecessary actuators and peripherals are disabled.
- Diagnostic information can be collected.
- The system remains ready for its next monitoring cycle.

The exact operating schedule must be defined according to the required detection responsiveness and available energy.

### Duty Cycle

Duty cycle describes the percentage of time a component remains active.

\[
Duty\ Cycle = \frac{T_{ON}}{T_{TOTAL}} \times 100
\]

For example, if a motor operates for 15 seconds during a 60-second interval:

\[
Duty\ Cycle = \frac{15}{60} \times 100
\]

\[
Duty\ Cycle = 25\%
\]

The motor operates for 25% of that interval.

For power budgeting, duty cycle should be applied to the actual average load under the specified operating pattern.

---

## 8. Calculation of Daily Energy Consumption

The daily energy consumption is calculated by multiplying the average power of each component by its daily operating duration.

The following example demonstrates the calculation process.

### Illustrative Daily Load Table

| Component | Assumed Power | Daily Operating Time | Daily Energy |
|---|---:|---:|---:|
| Microcontroller | 0.25W | 24h | 6Wh |
| Distance Sensor | 0.075W | 12h | 0.90Wh |
| Scanning Motor | 0.75W | 2h | 1.50Wh |
| Wireless Module | 0.264W | 6h | 1.584Wh |
| LED Indicators | 0.05W | 2h | 0.10Wh |
| Buzzer | 0.15W | 0.1h | 0.015Wh |
| Battery Monitoring | 0.0165W | 24h | 0.396Wh |
| **Total** | | | **10.495Wh** |

The values above are illustrative.

For example, the assumed motor operating duration of two hours represents a total daily movement time, not necessarily two continuous hours.

Similarly, the assumed wireless duration represents the time spent in the specified active operating condition, not necessarily the total time the module is powered.

The table excludes additional conversion losses and some possible peripheral loads.

### Total Daily Energy

\[
E_{daily} = 6 + 0.90 + 1.50 + 1.584 + 0.10 + 0.015 + 0.396
\]

\[
E_{daily} = 10.495Wh
\]

Therefore, the illustrative load consumes approximately:

\[
\boxed{10.5Wh/day}
\]

This is only a calculation example. It is not the final energy requirement of BhumiNetram.

---

## 9. Power Conversion Losses

The voltage supplied by a battery may not directly match the voltage required by the electronics.

Therefore, voltage regulators and DC-DC converters may be necessary.

These conversion circuits are not perfectly efficient.

For example, a DC-DC converter may have an efficiency of 90%.

This means that some input energy is lost during conversion.

### Conversion Efficiency

\[
\eta = \frac{P_{output}}{P_{input}} \times 100
\]

Where:

- \(\eta\) = Conversion efficiency.
- \(P_{output}\) = Power delivered to the load.
- \(P_{input}\) = Power drawn from the source.

### Input Power Calculation

\[
P_{input} = \frac{P_{output}}{\eta}
\]

If a load requires 5W and the converter efficiency is 90%:

\[
P_{input} = \frac{5}{0.90}
\]

\[
P_{input} \approx 5.56W
\]

Therefore, the battery must provide approximately 5.56W to deliver 5W to the load.

### Total System Energy

For multiple power rails, conversion losses should be calculated separately.

A simplified approximation is:

\[
E_{battery} = \frac{E_{loads}}{\eta_{overall}}
\]

For example, if:

- Load energy = 10.5Wh/day.
- Assumed overall conversion efficiency = 85%.

Then:

\[
E_{battery} = \frac{10.5}{0.85}
\]

\[
E_{battery} \approx 12.35Wh/day
\]

This simplified calculation assumes one equivalent overall efficiency. A real design should account for each power rail, converter, standby loss, and direct battery load separately.

---

## 10. Solar Panel Sizing

The solar panel must generate sufficient energy to support the daily system load and recharge the battery.

The required panel capacity depends on:

- Daily energy consumption.
- Peak Sun Hours.
- Solar panel efficiency and derating.
- Charge controller efficiency.
- Battery charging losses.
- Weather conditions.
- Installation orientation.
- Seasonal solar variation.

### 10.1 Peak Sun Hours

Peak Sun Hours (PSH) represent the equivalent number of hours per day during which solar irradiance averages 1,000W/m².

For example, four Peak Sun Hours means the daily solar energy is equivalent to four hours of operation at the reference irradiance.

It does not mean that sunlight is available for only four hours.

The actual solar-resource value should be determined for the installation location and selected design month.

### 10.2 Basic Solar Panel Formula

\[
P_{panel} = \frac{E_{daily}}{PSH \times \eta_{system}}
\]

Where:

- \(P_{panel}\) = Required nominal solar panel power in watts.
- \(E_{daily}\) = Required daily energy in Wh.
- PSH = Peak Sun Hours.
- \(\eta_{system}\) = Combined system derating factor.

### 10.3 Illustrative Calculation

Assume:

- Daily load energy = 10.5Wh.
- Peak Sun Hours = 4 hours.
- Combined system derating factor = 0.70.

Then:

\[
P_{panel} = \frac{10.5}{4 \times 0.70}
\]

\[
P_{panel} = \frac{10.5}{2.8}
\]

\[
P_{panel} \approx 3.75W
\]

The theoretical minimum under these assumptions is approximately 3.75W.

However, selecting a panel exactly equal to this theoretical value would leave little room for:

- Poor weather.
- Dust accumulation.
- Panel temperature effects.
- Seasonal changes.
- Battery recharge after cloudy periods.
- Future component additions.

A practical panel should therefore be selected with an appropriate engineering margin after a realistic site-specific energy assessment.

**Important:** This example does not establish that a 4W or 6W panel is sufficient for the actual BhumiNetram prototype.

The final panel rating must be determined from measured energy consumption and local solar-resource data.

---

## 11. Battery Capacity Calculation

The battery stores electrical energy for operation when sunlight is unavailable or insufficient.

It must provide enough usable energy for the required autonomy period.

Battery selection depends on:

- Daily energy consumption.
- Battery voltage.
- Battery chemistry.
- Permitted depth of discharge.
- Temperature.
- Ageing.
- Discharge rate.
- Required backup duration.

### 11.1 Battery Energy

Battery energy is approximately:

\[
E_{battery} = V_{nominal} \times C_{Ah}
\]

Where:

- \(E_{battery}\) = Nominal energy in Wh.
- \(V_{nominal}\) = Nominal battery voltage.
- \(C_{Ah}\) = Battery capacity in ampere-hours.

For example, a 12.8V battery with a capacity of 10Ah has nominal energy:

\[
E = 12.8 \times 10
\]

\[
E = 128Wh
\]

This is nominal stored energy, not necessarily the energy available to the loads.

### 11.2 Depth of Discharge

Depth of Discharge (DoD) represents the percentage of nominal battery capacity that has been used.

For example, a battery with an 80% permitted DoD can theoretically provide 80% of its nominal energy under the relevant conditions.

Usable energy can be estimated as:

\[
E_{usable} = V \times C_{Ah} \times DoD
\]

### 11.3 Battery Capacity Formula

For a required autonomy period:

\[
C_{Ah} =
\frac{E_{daily} \times N}
{V_{battery} \times DoD \times \eta_{discharge}}
\]

Where:

- \(E_{daily}\) = Daily energy required from the battery.
- N = Required autonomy in days.
- \(V_{battery}\) = Nominal battery voltage.
- DoD = Permitted depth of discharge as a decimal.
- \(\eta_{discharge}\) = Relevant discharge-path efficiency.

### 11.4 Illustrative Battery Calculation

Assume:

- Daily battery energy requirement = 12.35Wh.
- Required autonomy = 2 days.
- Nominal battery voltage = 12.8V.
- Permitted DoD = 80% or 0.8.
- Discharge-path efficiency = 90% or 0.9.

Then:

\[
C_{Ah} =
\frac{12.35 \times 2}
{12.8 \times 0.8 \times 0.9}
\]

\[
C_{Ah} \approx 2.68Ah
\]

Therefore, the calculated theoretical capacity is approximately 2.68Ah.

The actual battery should have sufficient additional capacity to account for temperature, ageing, battery specifications, operating peaks, and safety margin.

This example is not a final battery recommendation.

---

## 12. Battery Chemistry and Selection

Different battery technologies can be considered for BhumiNetram.

### 12.1 Lithium-Ion Battery

Advantages:

- High energy density.
- Relatively lightweight.
- Compact size.

Limitations:

- Requires suitable cell protection.
- Charging limits must be followed.
- Temperature and safety management are important.

### 12.2 Lithium Iron Phosphate (LiFePO4)

Advantages:

- Good cycle-life characteristics when operated within manufacturer limits.
- Suitable for many stationary energy-storage applications.
- Relatively stable thermal characteristics compared with several other lithium-ion chemistries.

Limitations:

- Requires a compatible charging system.
- Requires an appropriate BMS.
- Cell balancing and temperature limits must be considered.

### 12.3 Lead-Acid Battery

Advantages:

- Established technology.
- Widely available.
- Relatively simple charging arrangements for compatible systems.

Limitations:

- Higher weight.
- Lower usable energy for a given mass.
- Reduced cycle life when deeply discharged.
- Different charging and maintenance requirements.

### Battery Selection Criteria

| Parameter | Importance |
|---|---|
| Nominal Voltage | Must match the power architecture |
| Capacity | Must support required autonomy |
| Cycle Life | Important for long-term operation |
| Depth of Discharge | Determines usable energy |
| Charging Limits | Must match the charge controller |
| Temperature Range | Must suit the installation environment |
| Physical Size | Must fit the battery compartment |
| Protection | Must support safe operation |

The battery chemistry should be finalized only after selecting the charging architecture and estimating the actual system load.

---

## 13. Peak Power and Current Analysis

Daily energy consumption alone is not sufficient for selecting the battery and power electronics.

The system must also handle peak current.

Peak current may occur when:

- The scanning motor starts.
- The motor experiences mechanical resistance.
- A wireless module transmits.
- A cellular module registers with a network.
- The siren activates.
- Multiple devices operate simultaneously.

### Peak Power Calculation

\[
P_{peak} = V \times I_{peak}
\]

Suppose a motor operates at 5V and has a measured startup current of 1A.

\[
P_{peak} = 5 \times 1
\]

\[
P_{peak} = 5W
\]

The motor supply must be capable of supporting this demand.

The current requirement should be verified using the motor datasheet and actual measurements.

### Why Peak Current Matters

An undersized power supply may cause:

- Microcontroller resets.
- Sensor measurement errors.
- Motor movement failure.
- Wireless communication interruption.
- Voltage instability.

The power architecture should therefore provide sufficient current capacity and suitable voltage regulation.

---

## 14. Power Distribution Architecture

The battery voltage may differ from the operating voltage required by individual components.

Therefore, a regulated power distribution system is necessary.

### Proposed Power Rails

| Power Rail | Possible Loads |
|---|---|
| Battery Rail | Battery-side power distribution |
| 5V Rail | Arduino, compatible sensors, selected peripherals |
| 3.3V Rail | Compatible communication and logic modules |
| Motor Rail | Scanning motor |
| Alert Rail | Suitable buzzer or siren supply |

These rails are conceptual. Their actual voltage and current ratings must be selected according to the final component specifications.

### Power Distribution Considerations

1. Use suitable DC-DC converters.
2. Select converters with adequate continuous and peak current capacity.
3. Provide suitable input and output protection.
4. Use a common reference ground where required by the circuit design.
5. Avoid routing high-current motor paths through sensitive signal wiring.
6. Provide appropriate decoupling and bulk capacitors.
7. Use suitable connectors and wire gauges.
8. Protect the system using appropriately rated fuses.

### Separate Motor Supply

The scanning motor should generally use a suitable motor power supply rather than being powered directly from a microcontroller board.

This reduces the risk of voltage drops and controller instability.

---

## 15. Solar Charge Controller Requirements

The solar charge controller manages energy transfer from the solar panel to the battery.

It helps ensure that the battery is charged according to its required charging profile.

### Main Functions

- Battery charging regulation.
- Charging voltage control.
- Charging current management.
- Protection against inappropriate charging conditions.
- Battery-specific charging behaviour.

### PWM Charge Controller

A PWM controller is generally simpler and may be suitable for some small solar systems.

### MPPT Charge Controller

An MPPT controller can operate the solar panel near its maximum power point and convert available solar energy efficiently within its specifications.

The selection should depend on the solar panel, battery voltage, charging current, expected energy yield, and overall system economics.

The charge controller must be compatible with the selected battery chemistry.

A generic controller should not be assumed to support every battery type.

---

## 16. Energy Consumption During Night-Time Operation

The system may continue monitoring when solar energy is unavailable.

Therefore, the battery must supply the required energy during night-time operation.

### Night-Time Energy

A simplified calculation is:

\[
E_{night} = \sum P_i \times t_{i,night}
\]

Where:

- \(P_i\) = Power consumption of each component.
- \(t_{i,night}\) = Night-time operating duration.

The system may also use a night-time operating schedule to reduce unnecessary consumption.

Possible strategies include:

- Adjusting scanning frequency.
- Reducing unnecessary wireless transmissions.
- Disabling non-essential indicators.
- Using suitable low-power operating modes.

However, energy-saving strategies should not compromise the required monitoring performance.

---

## 17. Low-Battery Detection and Energy Management

The microcontroller may monitor battery information through a suitable measurement circuit or battery-monitoring interface.

The system can use battery information to manage non-essential loads.

### Proposed Battery States

| Battery State | Possible System Behaviour |
|---|---|
| Normal | Standard monitoring |
| Low | Reduce non-essential power consumption |
| Critical | Prioritize essential functions and report low battery |
| Protection Cutoff | Battery protection system disconnects loads as designed |

The exact voltage thresholds must be defined according to the battery chemistry, pack configuration, BMS, and manufacturer's specifications.

Battery voltage alone is not always a reliable measurement of state of charge.

For better battery estimation, an appropriate fuel gauge or coulomb-counting arrangement may be considered.

### Important Safety Principle

The microcontroller should not replace the independent battery protection system.

A suitable BMS and charging protection must remain responsible for the battery's required electrical safety functions.

---

## 18. Power Budget Optimization

Energy optimization can improve operating time and reduce the required solar and battery capacity.

### 18.1 Sensor Optimization

Operate sensors according to the monitoring schedule.

Avoid unnecessary measurements when the system does not require them.

### 18.2 Motor Optimization

Optimize the scanning pattern to reduce unnecessary movement.

Avoid excessive acceleration, unnecessary repositioning, and continuous movement when a scheduled scanning approach is suitable.

### 18.3 Communication Optimization

Transmit only useful event information.

Reduce unnecessary status messages and use appropriate low-power modes.

### 18.4 Alert Optimization

Use the buzzer and siren only for validated events.

Avoid repeated warning activation for the same continuous detection.

### 18.5 Microcontroller Optimization

Use suitable sleep modes and peripheral shutdown methods when compatible with the monitoring requirements.

### 18.6 Power Conversion Optimization

Select converters with suitable efficiency across the actual load range.

Very small loads can sometimes experience different efficiency from the converter's advertised peak-efficiency point.

---

## 19. Power Budget Calculation Procedure

The following procedure can be followed when developing the actual BhumiNetram prototype.

### Step 1 – Finalize the Hardware

Identify the exact components.

Record the voltage and current specifications from their datasheets.

### Step 2 – Measure Actual Current

Use a suitable multimeter, current meter, or power analyzer.

Measure:

- Idle current.
- Normal operating current.
- Motor movement current.
- Startup or peak current.
- Wireless transmission current.
- Alert activation current.

### Step 3 – Define Operating Schedule

Determine how long each component operates during a normal 24-hour cycle.

### Step 4 – Calculate Individual Energy

Use:

\[
E_i = P_i \times t_i
\]

### Step 5 – Calculate Total Energy

Add the energy consumption of all components.

### Step 6 – Include Conversion Losses

Account for the efficiency of DC-DC converters, charge controllers, and other power stages.

### Step 7 – Select Battery Capacity

Determine the required autonomy and permitted depth of discharge.

### Step 8 – Calculate Solar Panel Requirements

Use daily energy requirements and site-specific Peak Sun Hours.

### Step 9 – Verify Peak Current

Check that the battery, converter, wiring, and protection devices can support the highest expected simultaneous load.

### Step 10 – Perform Prototype Testing

Compare the theoretical calculations with measured energy consumption.

Update the Power Budget whenever the hardware or operating schedule changes.

---

## 20. Power Budget Testing and Validation

A power budget should be validated through measurements.

Theoretical calculations provide an initial design estimate, but actual hardware may consume more or less power than expected.

### 20.1 Current Measurement

Measure the current drawn by each component under different operating conditions.

### 20.2 Voltage Stability Test

Observe the voltage supplied to the microcontroller, sensors, motor, and wireless module.

Check whether the voltage remains within the component specifications during simultaneous operation.

### 20.3 Motor Load Test

Measure motor current during:

- Startup.
- Normal rotation.
- Direction changes.
- Mechanical loading.

### 20.4 Wireless Power Test

Measure the communication module's consumption during standby, transmission, reception, and network reconnection.

### 20.5 Alert Power Test

Measure the energy consumed during repeated buzzer and LED activation.

### 20.6 Battery Discharge Test

Evaluate the battery under a controlled load while respecting its permitted operating limits.

### 20.7 Solar Charging Test

Measure the charging behaviour under actual sunlight and record:

- Solar panel voltage.
- Solar panel current.
- Battery charging current.
- Battery voltage.
- Charging duration.

### 20.8 Full-Day Energy Test

Operate the prototype according to its planned monitoring schedule and record total energy consumption over a complete 24-hour period.

---

## 21. Power Budget Documentation Table

The following table can be used during prototype development.

| Parameter | Planned Value | Measured Value | Status |
|---|---|---|---|
| Total Daily Energy | To be calculated | Pending | Not Verified |
| Peak Load Power | To be calculated | Pending | Not Verified |
| Battery Voltage | To be selected | Pending | Not Finalized |
| Battery Capacity | To be calculated | Pending | Not Finalized |
| Solar Panel Rating | To be calculated | Pending | Not Finalized |
| Charge Controller | To be selected | Pending | Not Finalized |
| Night-Time Backup | To be calculated | Pending | Not Verified |
| Converter Efficiency | Datasheet value | Pending | Not Verified |
| Daily Solar Generation | Site estimate | Pending | Not Verified |

This table should be updated as the prototype develops.

---

## 22. Challenges in Power Budgeting

Several challenges may affect the final power design.

### 22.1 Variable Solar Availability

Solar energy changes according to weather, season, shading, panel orientation, and environmental conditions.

### 22.2 Dynamic Motor Consumption

Motor power consumption changes according to mechanical load and movement patterns.

### 22.3 Communication Peaks

Wireless modules may require short periods of relatively high current.

### 22.4 Battery Ageing

Battery capacity and performance change over time.

### 22.5 Temperature Effects

Battery and electronic performance may change with environmental temperature.

### 22.6 Unexpected Alerts

Frequent warning events may increase energy consumption beyond the normal operating estimate.

### 22.7 Future Hardware Expansion

Adding a camera, additional sensors, or a more powerful communication module may significantly increase the energy requirement.

These factors must be considered before finalizing the solar panel and battery.

---

## 23. Future Improvements

The Power Budget architecture can be improved through:

### 23.1 Intelligent Energy Management

Develop software that adjusts non-essential operations according to available battery energy.

### 23.2 Advanced Battery Monitoring

Integrate battery voltage, current, temperature, and state-of-charge monitoring.

### 23.3 Solar Energy Monitoring

Measure solar panel voltage and current to estimate actual generated energy.

### 23.4 Predictive Energy Management

Use historical power consumption and solar-generation data to estimate future energy availability.

### 23.5 Low-Power Hardware

Replace high-consumption components with suitable energy-efficient alternatives.

### 23.6 Optimized Scanning

Develop an energy-aware scanning schedule that balances monitoring performance and motor energy consumption.

### 23.7 Multi-Node Power Optimization

For future multi-pole deployments, optimize the power architecture of each monitoring node independently.

---

## 24. Current Development Status

The Power Budget of BhumiNetram is currently at the planning and estimation stage.

The initial design calculations use illustrative component loads to explain the sizing methodology.

Final power specifications will be determined after:

1. Selecting the actual hardware components.
2. Measuring their current consumption.
3. Defining the monitoring schedule.
4. Evaluating the motor's real operating duty cycle.
5. Selecting the wireless communication architecture.
6. Calculating battery autonomy.
7. Evaluating local solar availability.
8. Testing the complete prototype.

No final solar panel rating, battery capacity, daily energy consumption, or backup duration is claimed until these measurements and calculations are completed.

---

## 25. Conclusion

The Power Budget provides the electrical energy foundation of BhumiNetram.

It connects the hardware requirements with the solar generation system, battery storage, voltage regulation, and energy-management architecture.

By calculating the power consumption of individual components, understanding their operating patterns, accounting for conversion losses, and evaluating peak current requirements, the system can be designed for more reliable operation.

A properly developed Power Budget will help ensure that the microcontroller, sensors, rotating mechanism, wireless communication system, and alert devices receive suitable electrical power.

It will also provide the technical foundation for selecting an appropriate solar panel, battery, and charge controller.

Ultimately, accurate power budgeting is essential for developing a practical, energy-efficient, and dependable solar-powered agricultural monitoring system.

**BhumiNetram – Intelligent Eyes for Agricultural Protection.**

**रक्षति कृषिं सर्वदा।**