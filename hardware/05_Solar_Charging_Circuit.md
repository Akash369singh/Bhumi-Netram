# Solar Charging Circuit and Renewable Energy Integration

**Project:** BhumiNetram – Intelligent Eyes for Agricultural Protection

**Module:** Solar Power Generation and Battery Charging

**Power Source:** Solar Photovoltaic (PV) Panel

**Charging Architecture:** Solar Panel → Charge Controller → Rechargeable Battery

**Development Stage:** Proposed Solar Integration

---

## 1. Introduction

Solar energy is an important part of the long-term power architecture of BhumiNetram.

The proposed system is designed for agricultural environments where continuous access to conventional electricity may not always be available.

A solar-powered arrangement can help operate monitoring units independently of a permanent electrical connection.

The Solar Charging Circuit is responsible for collecting electrical energy from a photovoltaic panel and safely transferring it to a rechargeable battery through a suitable charging controller.

The stored energy can then be used to power the electronic components of BhumiNetram.

These components may include:

- Microcontroller.
- Distance detection sensors.
- Scanning mechanism.
- Wireless communication module.
- LED indicators.
- Buzzer or warning system.

The solar charging system must be designed according to the actual energy consumption of the prototype.

A small solar panel should not be selected only on the basis of its physical size or nominal wattage. The panel, battery and charge controller must work together within their electrical specifications.

The first prototype can be tested using an existing USB power source. Solar integration can be introduced after the basic electronic system has been verified.

---

## 2. Objectives

The main objectives of the solar charging circuit are:

1. Generate electrical energy from sunlight.
2. Convert solar energy into usable DC electrical power.
3. Charge a rechargeable battery using a compatible charging controller.
4. Prevent unsafe charging conditions.
5. Store energy for operation during periods without sunlight.
6. Provide a suitable energy source for the monitoring unit.
7. Support future independent field deployment.
8. Reduce dependence on conventional electrical connections.
9. Enable continuous energy availability through appropriate storage and energy management.
10. Provide a foundation for future solar-powered agricultural monitoring.

---

## 3. Basic Principle of Solar Energy Generation

A solar photovoltaic panel converts sunlight into electrical energy through the photovoltaic effect.

When sunlight falls on the photovoltaic cells, electrical charge carriers are generated within the semiconductor material.

This produces a DC electrical output.

The generated voltage and current depend on several factors:

- Solar irradiance.
- Panel area.
- Solar cell efficiency.
- Panel temperature.
- Panel orientation.
- Shading.
- Environmental conditions.

The solar panel output is not perfectly constant.

It changes throughout the day and with weather conditions.

Therefore, the panel should not normally be connected directly to a rechargeable battery.

A compatible charge controller is required to manage the charging process.

---

## 4. Solar Charging System Architecture

The proposed solar charging architecture contains four major stages:

1. Solar energy generation.
2. Charging control.
3. Battery energy storage.
4. Regulated power distribution.

### Overall Block Diagram

```text
             SUNLIGHT
                |
                |
                v
         +-------------+
         | SOLAR PANEL |
         +-------------+
                |
                |
             DC OUTPUT
                |
                v
       +-------------------+
       | SOLAR CHARGE      |
       | CONTROLLER        |
       +-------------------+
                |
                |
                v
       +-------------------+
       | RECHARGEABLE      |
       | BATTERY           |
       +-------------------+
                |
                |
                v
       +-------------------+
       | BATTERY PROTECTION|
       | / BMS             |
       +-------------------+
                |
                |
                v
       +-------------------+
       | DC-DC CONVERTER   |
       +-------------------+
                |
                |
                v
       +-------------------+
       | BHUMINETRAM       |
       | ELECTRONIC SYSTEM |
       +-------------------+
```

**Important:** This is a conceptual architecture. Battery protection may be integrated into the battery pack or implemented separately, depending on the selected battery and charging system. The actual connection must follow the manufacturers' circuit recommendations.

---

## 5. Main Components Required

| S. No. | Component | Purpose |
|---|---|---|
| 1 | Solar PV Panel | Converts sunlight into DC electricity |
| 2 | Solar Charge Controller | Controls battery charging |
| 3 | Rechargeable Battery | Stores electrical energy |
| 4 | Battery Protection / BMS | Protects the battery pack |
| 5 | DC-DC Converter | Provides regulated output voltage |
| 6 | Fuse | Provides overcurrent protection |
| 7 | Connecting Wires | Transfers electrical power |
| 8 | Connectors | Provides reliable electrical connections |
| 9 | Mounting Structure | Supports and positions the solar panel |
| 10 | Multimeter | Measures voltage and current during testing |

The exact component selection will depend on the final power budget and battery chemistry.

---

## 6. Solar Panel Selection

The solar panel is the primary energy generation component.

It converts sunlight into DC electrical power.

### 6.1 Important Solar Panel Parameters

**Rated Power (W):**

The maximum nominal power output under specified standard test conditions.

**Open-Circuit Voltage (Voc):**

The voltage measured across the panel terminals when no load is connected.

**Short-Circuit Current (Isc):**

The current measured when the panel output terminals are shorted under specified test conditions.

**Maximum Power Voltage (Vmp):**

The voltage at which the panel produces its maximum rated power.

**Maximum Power Current (Imp):**

The current at which the panel produces its maximum rated power.

The charge controller and connected wiring must be compatible with these parameters.

### 6.2 Factors Affecting Solar Panel Output

Solar output depends on:

- Sunlight intensity.
- Cloud cover.
- Panel temperature.
- Dust accumulation.
- Shading from trees or nearby structures.
- Panel orientation and tilt.
- Seasonal variations.

For agricultural deployment, the panel should be positioned where it receives adequate sunlight and is protected from accidental physical damage.

### 6.3 Proposed Panel Selection

The initial system should not use an arbitrarily selected panel wattage.

The required panel rating must be calculated after measuring the daily energy consumption of the complete monitoring unit.

For preliminary experiments, a small panel can be evaluated separately with a compatible charging system.

The final panel size will depend on the intended operating duration, local solar conditions and battery charging requirements.

---

## 7. Solar Charge Controller

A solar charge controller manages the electrical energy transferred from the solar panel to the battery.

Its main purpose is to maintain a suitable charging process for the selected battery.

### Main Functions

- Regulates battery charging.
- Controls charging voltage.
- Limits charging current where supported.
- Provides charging-stage management.
- Prevents overcharging through suitable control mechanisms.
- May provide reverse-current protection.
- May provide load-disconnection features.

The actual protection functions vary between controller models.

### Types of Solar Charge Controllers

#### 7.1 PWM Charge Controller

PWM stands for Pulse Width Modulation.

A PWM controller regulates the charging process by controlling the connection between the solar panel and the battery.

It is generally simpler and can be economical for small solar installations.

Its performance depends on the panel and battery voltage compatibility.

#### 7.2 MPPT Charge Controller

MPPT stands for Maximum Power Point Tracking.

An MPPT controller adjusts its operating point to extract available power efficiently from the solar panel.

It can be useful when the solar panel voltage is higher than the battery charging voltage.

However, the actual efficiency advantage depends on the system design and operating conditions.

### Controller Selection

For BhumiNetram, the controller must be selected based on:

- Battery chemistry.
- Battery nominal voltage.
- Required charging voltage.
- Maximum solar panel voltage.
- Maximum charging current.
- Solar panel power rating.
- Protection features.

A PWM or MPPT controller should not be selected only because one is more advanced. It must match the actual panel and battery configuration.

---

## 8. Rechargeable Battery

The battery stores the energy generated by the solar panel.

It provides electrical power when sunlight is unavailable or insufficient.

This is especially important for an agricultural monitoring system intended to operate during nighttime.

### Common Battery Technologies

#### 8.1 Lithium-Ion Battery

Lithium-ion batteries offer relatively high energy density and are widely used in portable electronics.

They require a compatible charging arrangement and appropriate battery protection.

#### 8.2 Lithium Iron Phosphate (LiFePO4)

LiFePO4 batteries are a lithium battery chemistry that may be suitable for stationary and outdoor energy-storage applications.

They have different charging voltage and protection requirements from conventional lithium-ion chemistries.

A compatible charger and BMS are necessary.

#### 8.3 Lead-Acid Battery

Lead-acid batteries are widely used in some solar energy applications.

They can be economical for certain systems but are generally heavier and have different charging and maintenance requirements.

### Battery Selection Considerations

The battery should be selected according to:

- Required operating hours.
- Daily energy consumption.
- Desired backup duration.
- Battery chemistry.
- Discharge limits.
- Temperature conditions.
- Charging current.
- Physical size and cost.

**Important:** Batteries of different chemistries must not be charged using the same settings without verifying compatibility.

---

## 9. Solar Charging Circuit Diagram

The following diagram shows the basic connection between the solar panel, charge controller and rechargeable battery.

```text
             SOLAR PANEL
             +         -
             |         |
             |         |
             v         v
       +-------------------+
       | SOLAR CHARGE      |
       | CONTROLLER        |
       |                   |
       | PV+         PV-   |
       | BAT+        BAT-  |
       +-------------------+
          |           |
          |           |
          v           v
       +-------------------+
       | RECHARGEABLE      |
       | BATTERY           |
       |                   |
       | +             -   |
       +-------------------+
```

### Connection Overview

| Solar Controller Terminal | Connection |
|---|---|
| PV+ | Solar panel positive |
| PV- | Solar panel negative |
| BAT+ | Battery positive |
| BAT- | Battery negative |

The controller's terminal names and connection procedure must be checked against its own manual.

Some controllers require the battery to be connected before the solar panel. Follow the exact manufacturer's instructions.

A fuse should be provided where required by the battery and wiring design.

---

## 10. Connecting the Solar Charging System to BhumiNetram

After the battery is charged, its stored energy can supply the BhumiNetram electronic system through suitable power regulation.

The battery output should not automatically be connected directly to the Arduino or sensors.

A regulated DC-DC converter may be required.

### Complete Power Integration

```text
              SOLAR PANEL
                   |
                   v
          SOLAR CHARGE CONTROLLER
                   |
                   v
            RECHARGEABLE BATTERY
                   |
                   v
            BATTERY PROTECTION
                   |
                   v
             MAIN POWER INPUT
                   |
                   v
              DC-DC CONVERTER
                   |
                   v
              REGULATED RAIL
                   |
          +--------+---------+
          |        |         |
          v        v         v
       ARDUINO   SENSOR    ALERTS
          |
          |
          v
     CONTROL SIGNAL
          |
          v
      SERVO MOTOR
```

The servo motor may require a separate regulated branch because its current demand can fluctuate significantly.

All signal-connected power branches must use a suitable common-ground arrangement.

---

## 11. Battery Charging Working Principle

The solar charging process can be understood in the following stages.

### Stage 1: Solar Energy Generation

Sunlight falls on the photovoltaic panel.

The panel generates DC electrical energy.

### Stage 2: Charging Regulation

The solar charge controller receives the panel output.

It manages the charging process according to the battery requirements.

### Stage 3: Battery Charging

Electrical energy is transferred to the battery under controlled charging conditions.

### Stage 4: Energy Storage

The battery stores the generated energy.

### Stage 5: Power Delivery

The stored energy is supplied to the BhumiNetram electronics through an appropriate power distribution and voltage regulation circuit.

### Stage 6: Night-Time Operation

When sunlight becomes unavailable, the battery can supply the system.

The available operating duration depends on battery capacity, usable energy, system load and conversion losses.

---

## 12. Solar Panel Sizing Calculation

The solar panel rating should be estimated from the energy consumption of the system.

The basic relationship is:

\[
E_{solar} = P_{panel} \times H
\]

Where:

- \(E_{solar}\) = Generated energy in Wh.
- \(P_{panel}\) = Panel rated power in W.
- \(H\) = Equivalent peak-sun-hours.

In practice, panel output is reduced by temperature, dust, wiring losses, controller efficiency, shading and other factors.

A preliminary sizing relationship is:

\[
P_{panel} =
\frac{E_{daily}}
{H \times \eta}
\]

Where:

- \(E_{daily}\) = Daily energy requirement in Wh.
- \(H\) = Site-specific equivalent peak-sun-hours per day.
- \(\eta\) = Combined system derating factor.

### Illustrative Example

Assume:

- Daily energy requirement = 10 Wh.
- Equivalent peak-sun-hours = 4 hours.
- Combined derating factor = 0.70.

Then:

\[
P_{panel} =
\frac{10}{4 \times 0.70}
\]

\[
P_{panel} \approx 3.57W
\]

This is only a theoretical preliminary estimate.

The final panel rating should include a suitable design margin and account for seasonal sunlight, cloudy weather, battery recharge requirements and actual system consumption.

It must not be interpreted as a final recommendation to purchase a 3.57W panel.

---

## 13. Battery Capacity Estimation

Battery capacity depends on the required backup duration.

A preliminary energy-based calculation is:

\[
E_{battery} =
\frac{E_{daily} \times D}
{DoD \times \eta}
\]

Where:

- \(E_{battery}\) = Required nominal battery energy in Wh.
- \(E_{daily}\) = Daily energy consumption in Wh.
- \(D\) = Required backup days.
- \(DoD\) = Permitted depth of discharge.
- \(\eta\) = Relevant discharge-path efficiency.

The approximate battery capacity in ampere-hours is:

\[
C_{Ah} =
\frac{E_{battery}}{V_{battery}}
\]

Where:

- \(C_{Ah}\) = Battery capacity in Ah.
- \(V_{battery}\) = Nominal battery voltage.

The selected battery must also satisfy its current limits and the manufacturer's charging and discharge requirements.

These calculations should be repeated using measured daily energy consumption.

---

## 14. Protection and Electrical Safety

Solar charging involves energy storage, which requires appropriate electrical protection.

### 14.1 Overcharging Protection

The charge controller must support the correct charging profile for the battery.

### 14.2 Over-Discharge Protection

Battery discharge should remain within the permitted operating limits.

### 14.3 Overcurrent Protection

Appropriate fuses or protective devices should be installed according to the expected current and wiring ratings.

### 14.4 Reverse Polarity Protection

The design should prevent damage from incorrect positive and negative connections.

### 14.5 Short-Circuit Protection

The battery circuit must be protected against accidental short circuits.

### 14.6 Battery Temperature

The battery must operate and charge within its specified temperature range.

### 14.7 Weather Protection

Solar wiring, connectors and electronic enclosures must be suitable for outdoor environmental conditions.

### 14.8 Battery Management System

A suitable BMS is required for battery packs that need cell-level monitoring and protection.

A BMS does not replace a correctly configured solar charge controller.

---

## 15. Solar Panel Mounting and Placement

The solar panel must be positioned to receive adequate sunlight.

Important considerations include:

- Avoiding shadows from trees and buildings.
- Providing a stable mounting structure.
- Selecting a suitable orientation and tilt.
- Allowing access for cleaning.
- Protecting the panel from accidental damage.
- Securing the wiring.
- Preventing water entry at electrical connections.

For deployment in India, the panel orientation and tilt should be selected according to the site location and seasonal solar conditions.

The installation should be checked periodically for dust accumulation and shading.

---

## 16. Low-Cost Development Strategy

The first objective is to build a functioning BhumiNetram sensing and alert prototype.

A solar power system is not necessary for the initial indoor testing stage.

To control project cost, development should proceed in stages.

### Stage 1: Basic Electronic Prototype

Use:

- Existing Arduino USB power.
- HC-SR04 sensor.
- SG90 servo with suitable external supply.
- LEDs and buzzer.

At this stage, no solar panel or rechargeable battery is required.

### Stage 2: Solar Charging Experiment

Test a small solar panel with a compatible charging controller and suitable battery.

Initially, test the charging subsystem independently from the main BhumiNetram electronics.

### Stage 3: Battery-Powered Prototype

Connect the verified battery system to the monitoring electronics through the correct voltage regulation and protection circuits.

### Stage 4: Integrated Solar Prototype

Integrate the solar panel, charge controller, battery, protection and regulated power distribution into a single prototype.

### Stage 5: Outdoor Testing

Evaluate the system under real sunlight and environmental conditions.

Record charging performance, battery voltage, operating time and energy consumption.

This staged strategy avoids purchasing unnecessary solar hardware before the electronic prototype is functional.

---

## 17. Testing and Verification

The solar charging subsystem should be tested independently before connecting it to the complete BhumiNetram circuit.

### Test 1: Solar Panel Output

Measure the panel voltage under sunlight.

Record the measurement conditions.

### Test 2: Charging Controller Input

Verify that the panel output is within the controller's permitted input range.

### Test 3: Battery Compatibility

Confirm that the selected controller supports the battery chemistry and voltage configuration.

### Test 4: Charging Behaviour

Monitor battery voltage and charging current according to the manufacturer's instructions.

### Test 5: Battery Protection

Verify the protection system using safe, manufacturer-approved test procedures.

Do not deliberately create dangerous overcharge or short-circuit conditions.

### Test 6: Regulated Output

Measure the DC-DC converter output before connecting electronic loads.

### Test 7: Load Operation

Connect the prototype and observe whether the regulated supply remains stable during sensor operation and servo movement.

### Test 8: Daily Energy Evaluation

Record solar generation, battery charging and system consumption over multiple days.

This will help determine whether the solar system can support the intended operating schedule.

---

## 18. Troubleshooting

| Problem | Possible Cause | Suggested Solution |
|---|---|---|
| Battery is not charging | Incorrect wiring or insufficient solar input | Check panel polarity and controller connections. |
| Solar output is low | Shading, dust or poor sunlight | Clean and reposition the panel. |
| Battery becomes unusually hot | Incorrect charging conditions or battery fault | Disconnect safely and inspect the charging configuration. |
| Controller does not start | Incorrect battery connection or voltage | Follow the controller manual. |
| System shuts down at night | Insufficient stored energy | Recalculate battery capacity and daily consumption. |
| Arduino resets | Unstable regulated output | Check the DC-DC converter and load current. |
| Charging takes too long | Insufficient panel output or high system demand | Review solar sizing and charging conditions. |
| Battery backup is low | Ageing, excessive load or insufficient capacity | Measure actual consumption and battery condition. |

---

## 19. Future Improvements

The solar charging system can be improved through the following developments:

### 19.1 Maximum Power Point Tracking

Introduce MPPT-based charging where it provides a meaningful efficiency improvement.

### 19.2 Intelligent Battery Monitoring

Measure battery voltage, current and temperature.

### 19.3 Solar Energy Monitoring

Record panel output and daily energy generation.

### 19.4 Automatic Low-Power Operation

Reduce unnecessary power consumption during periods of low battery charge.

### 19.5 Adaptive Sensor Operation

Adjust scanning frequency according to the energy available and monitoring requirements.

### 19.6 Remote Power Monitoring

Transmit battery and solar information to a central monitoring system.

### 19.7 Improved Weather Protection

Use suitable outdoor enclosures, connectors and cable protection.

---

## 20. Conclusion

The Solar Charging Circuit is an important part of the long-term autonomous power architecture of BhumiNetram.

It provides a method of converting sunlight into electrical energy, storing that energy in a rechargeable battery and supplying regulated power to the monitoring electronics.

The proposed system consists of a solar panel, compatible charge controller, battery, protection system and DC-DC voltage regulation.

The initial prototype will be developed using a simple external power arrangement to minimize cost and verify the basic electronics first.

Solar integration will be introduced after measuring actual power consumption and finalizing the battery requirements.

The final system must be validated through practical charging, energy-storage and outdoor operating tests.

---

**Project:** BhumiNetram

**Module:** Hardware – Circuit Diagrams

**Circuit:** Solar Charging and Battery Integration

**Development Status:** Proposed future hardware integration

**Next Circuit:** Battery BMS Connection

*रक्षति कृषिं सर्वदा*