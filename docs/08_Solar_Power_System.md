# Solar Power System

## 1. Introduction

The Solar Power System is one of the most important subsystems of BhumiNetram.

BhumiNetram is proposed as an intelligent agricultural monitoring and crop-protection system designed to operate in outdoor agricultural environments. Since agricultural fields may be located far away from conventional electrical infrastructure, depending entirely on grid electricity may create installation and operational challenges.

To address this challenge, BhumiNetram proposes a solar-powered electrical architecture.

The solar power system will collect energy from sunlight, convert it into electrical energy, regulate the charging process, and store excess energy in a rechargeable battery for later use.

The stored energy will be supplied to the electronic and mechanical components of the monitoring pole.

These components may include:

- Microcontroller.
- Distance sensors.
- Rotating scanning mechanism.
- Wireless communication module.
- LED indicators.
- Buzzer or warning siren.
- Battery monitoring circuit.
- Additional sensing hardware in future versions.

The primary objective is to develop an energy-efficient monitoring system capable of operating independently of continuous grid electricity, subject to the available solar energy, battery capacity, and actual power consumption.

The solar power system is therefore not simply an additional feature. It is a fundamental part of the proposed autonomous operation of BhumiNetram.

---

## 2. Objectives of the Solar Power System

The main objectives of the solar power subsystem are:

1. Generate electrical energy using sunlight.
2. Supply power to the monitoring electronics.
3. Charge the rechargeable battery safely.
4. Store energy for operation during nighttime.
5. Support operation during temporary periods of low sunlight.
6. Provide regulated voltage to different electronic modules.
7. Monitor the electrical condition of the battery.
8. Reduce dependence on conventional grid electricity.
9. Improve the suitability of the system for remote agricultural locations.
10. Maintain reliable operation through proper energy management.

The system must be designed according to the actual electrical load and local solar conditions rather than selecting a solar panel only on the basis of its rated wattage.

---

## 3. Basic Working Principle

The solar power system works by converting sunlight into electrical energy through photovoltaic cells.

A solar panel contains photovoltaic cells that generate direct-current electricity when exposed to sunlight.

The generated electricity is then managed by a charge controller, which regulates the battery-charging process.

The rechargeable battery stores electrical energy and supplies power when solar generation is insufficient.

A regulated power-distribution circuit provides suitable voltage to the different components of BhumiNetram.

The basic energy flow is:

1. Sunlight falls on the solar panel.
2. Photovoltaic cells generate DC electricity.
3. The charge controller manages the electrical output.
4. The battery receives energy through a suitable charging process.
5. Stored energy is made available to the electrical loads.
6. Voltage regulators provide suitable operating voltages.
7. The microcontroller and other components operate using the regulated supply.

### Basic Solar Power Architecture

```mermaid
flowchart TD
    A[Sunlight] --> B[Solar Panel]
    B --> C[Charge Controller]
    C --> D[Rechargeable Battery]
    D --> E[Power Distribution]
    E --> F[Voltage Regulation]
    F --> G[Microcontroller]
    F --> H[Distance Sensor]
    F --> I[Wireless Module]
    F --> J[Motor Driver]
    F --> K[Alert System]
    L[Battery Monitoring] --> E
    L --> G
```

The architecture illustrates the proposed energy flow.

The actual electrical connections will depend on the selected battery chemistry, panel voltage, charge controller, and load requirements.

---

## 4. Photovoltaic Energy Generation

Photovoltaic technology converts solar radiation directly into electrical energy.

The photovoltaic effect occurs when sunlight interacts with semiconductor materials inside solar cells.

A solar panel contains multiple interconnected solar cells that collectively produce electrical power.

### 4.1 How a Solar Panel Works

<AsyncImage query="photovoltaic solar panel working principle sunlight solar cells DC electricity educational diagram" aspectRatio="16:9" width="100%"/>

The basic working process is:

1. Sunlight reaches the photovoltaic cells.
2. Photons transfer energy to the semiconductor material.
3. Electrical charge carriers are generated.
4. The internal electric field helps separate the charge carriers.
5. Electrical current flows through the external circuit.
6. The panel provides DC electrical output.

The generated power depends on several factors:

- Solar irradiance.
- Panel surface area.
- Cell efficiency.
- Panel orientation.
- Panel inclination.
- Temperature.
- Dust and dirt accumulation.
- Shading.
- Electrical losses.

Therefore, the rated power of a solar panel should not be treated as its guaranteed continuous output.

### 4.2 Solar Panel Output

The approximate electrical output power can be represented as:

\[
P=V\times I
\]

Where:

- \(P\) = Electrical power in watts.
- \(V\) = Output voltage in volts.
- \(I\) = Output current in amperes.

For example, if a panel operates at an output of 12 V and 2 A:

\[
P=12\times2
\]

\[
P=24W
\]

This is an illustrative electrical calculation. Actual solar panel operation depends on irradiance, temperature, load conditions, and the panel's maximum-power-point characteristics.

---

## 5. Solar Panel Selection for BhumiNetram

Selecting an appropriate solar panel is essential for reliable operation.

The panel must generate sufficient energy to support the monitoring pole and recharge the battery.

The selection process should consider the complete daily energy requirement of the system.

### 5.1 Important Selection Parameters

| Parameter | Description |
|---|---|
| Rated Power | Maximum nominal power under specified test conditions |
| Open-Circuit Voltage (Voc) | Voltage when the panel circuit is open |
| Short-Circuit Current (Isc) | Current under short-circuit conditions |
| Maximum Power Voltage (Vmp) | Voltage at the maximum power point |
| Maximum Power Current (Imp) | Current at the maximum power point |
| Efficiency | Ability to convert sunlight into electrical energy |
| Physical Dimensions | Space required for installation |
| Temperature Characteristics | Effect of temperature on output |
| Environmental Rating | Suitability for outdoor installation |

The selected panel must be electrically compatible with the charge controller and battery system.

### 5.2 Types of Solar Panels

#### A. Monocrystalline Solar Panels

<AsyncImage query="monocrystalline black solar photovoltaic panel close up" aspectRatio="5:4" width="100%"/>

Monocrystalline panels are manufactured using monocrystalline silicon cells.

**Advantages:**

- Generally high conversion efficiency.
- Good power output relative to panel area.
- Suitable where installation space is limited.
- Widely available in different power ratings.

**Limitations:**

- Initial cost may be higher than some alternatives.
- Output is affected by shading and temperature.
- Requires appropriate installation and protection.

**Potential role in BhumiNetram:**

Monocrystalline panels are a suitable candidate for a compact solar-powered monitoring pole.

#### B. Polycrystalline Solar Panels

<AsyncImage query="polycrystalline blue solar panel photovoltaic cells" aspectRatio="5:4" width="100%"/>

Polycrystalline panels are manufactured using silicon containing multiple crystal structures.

**Advantages:**

- Available in many power ratings.
- Established photovoltaic technology.
- Can be suitable for installations where space is less restrictive.

**Limitations:**

- Generally lower efficiency than comparable modern monocrystalline panels.
- May require a larger panel area for the same rated output.

**Potential role in BhumiNetram:**

Polycrystalline panels may be evaluated when cost and available installation area are important design considerations.

### 5.3 Proposed Panel Selection

The final panel wattage will be determined through an energy-budget calculation.

A small panel may be adequate for a low-power laboratory prototype, while an outdoor version with a motor, communication module, and warning devices may require a higher-rated panel.

The panel must not be selected without considering:

- Average daily energy consumption.
- Available sunlight.
- Battery charging requirements.
- Charging-system losses.
- Consecutive low-sunlight days.
- Mechanical and installation constraints.

---

## 6. Solar Charge Controller

A solar charge controller manages the electrical energy transferred from the solar panel to the rechargeable battery.

Its main purpose is to provide a suitable charging process and protect the battery from inappropriate charging conditions.

<AsyncImage query="solar charge controller PWM MPPT battery solar panel controller electronics" aspectRatio="16:9" width="100%"/>

### 6.1 Main Functions

The charge controller may perform the following functions:

1. Regulate battery charging.
2. Control charging voltage.
3. Limit charging current where required.
4. Prevent inappropriate overcharging.
5. Provide battery-related protection.
6. Manage the connection between the solar panel and battery.
7. Provide load-control functions on supported models.
8. Improve energy harvesting depending on controller technology.

The controller must be compatible with the selected battery chemistry and system voltage.

### 6.2 PWM Charge Controller

PWM stands for Pulse Width Modulation.

A PWM controller regulates the charging process by controlling the electrical connection between the solar panel and battery.

**Advantages:**

- Relatively simple technology.
- Generally lower cost.
- Suitable for certain small solar installations.
- Easy to use in basic solar experiments.

**Limitations:**

- May not extract the maximum available panel power.
- Panel operating voltage is influenced by the battery voltage.
- Requires suitable panel and battery voltage matching.

### 6.3 MPPT Charge Controller

MPPT stands for Maximum Power Point Tracking.

An MPPT controller continuously adjusts its operating conditions to extract available power near the solar panel's maximum power point.

<AsyncImage query="MPPT solar charge controller DC DC converter solar battery charging" aspectRatio="16:9" width="100%"/>

**Advantages:**

- Can extract more available panel power under suitable conditions.
- Supports different panel and battery voltage combinations within its specifications.
- Can improve energy harvesting compared with PWM in suitable installations.

**Limitations:**

- Generally more expensive.
- More complex electronics.
- Requires correct voltage and current ratings.
- Actual performance depends on panel, battery, and operating conditions.

### 6.4 PWM vs MPPT Comparison

| Parameter | PWM | MPPT |
|---|---|---|
| Full form | Pulse Width Modulation | Maximum Power Point Tracking |
| Cost | Generally lower | Generally higher |
| Circuit complexity | Lower | Higher |
| Maximum power extraction | Limited by operating arrangement | Designed to track maximum power point |
| Voltage conversion | Generally no equivalent MPPT DC-DC conversion | Uses power conversion |
| Application | Suitable smaller systems | Suitable systems where improved harvesting justifies cost |

### 6.5 Proposed Selection

The initial prototype may use a compatible PWM charging arrangement if the panel and battery voltage requirements allow it.

An MPPT controller may be evaluated for the field-oriented version, especially when panel energy harvesting and system efficiency become important.

The final decision will depend on actual energy requirements, cost, panel configuration, and battery specifications.

---

## 7. Battery Energy Storage

Solar generation is not continuously available.

At night, during cloudy weather, or when the panel output is insufficient, the system must use stored energy.

The battery provides this energy-storage capability.

<AsyncImage query="rechargeable lithium iron phosphate LiFePO4 battery pack solar energy storage" aspectRatio="16:9" width="100%"/>

The battery stores electrical energy during periods of solar generation and supplies the load when required.

### 7.1 Battery Requirements

The battery should provide:

- Adequate energy capacity.
- Compatibility with the charge controller.
- Suitable operating voltage.
- Appropriate charging and discharging limits.
- Protection against unsafe operating conditions.
- Sufficient cycle life for the intended application.
- Suitable temperature performance.

### 7.2 Possible Battery Technologies

#### A. Lithium-Ion Battery

Lithium-ion batteries offer relatively high energy density and are widely used in portable electronic devices and energy-storage applications.

**Advantages:**

- High energy density.
- Relatively compact.
- Good rechargeable performance.

**Limitations:**

- Requires appropriate charging and protection.
- Temperature and operating limits must be respected.
- Cell balancing and battery management may be required depending on configuration.

#### B. LiFePO4 Battery

LiFePO4 stands for Lithium Iron Phosphate.

It is a lithium battery chemistry commonly considered for stationary and solar energy-storage applications.

**Advantages:**

- Generally good cycle-life characteristics.
- Good thermal stability relative to several other lithium-ion chemistries.
- Suitable for repeated charging and discharging when operated within specifications.

**Limitations:**

- Requires a compatible charging system.
- Requires suitable battery protection.
- Energy density may be lower than some other lithium-ion chemistries.

#### C. Lead-Acid Battery

Lead-acid batteries are established rechargeable battery technologies.

**Advantages:**

- Widely available.
- Established charging technology.
- Often available at relatively low initial cost.

**Limitations:**

- Heavy relative to stored energy.
- Requires appropriate charging control.
- Deep discharge can reduce battery life.
- Maintenance requirements depend on battery type.

### 7.3 Proposed Battery Technology

LiFePO4 may be evaluated for the field-oriented BhumiNetram design because of its cycle-life and thermal-stability characteristics.

However, the battery should be selected only after determining:

- Required backup duration.
- Daily energy consumption.
- Battery voltage.
- Required usable capacity.
- Maximum charge and discharge current.
- Temperature conditions.
- Total cost.

No specific battery capacity is finalized at the current architecture stage.

---

## 8. Battery Management and Protection

A rechargeable battery requires suitable protection and monitoring.

For lithium battery packs, a Battery Management System (BMS) is generally required according to the pack configuration and manufacturer's specifications.

The BMS may provide:

- Overcharge protection.
- Over-discharge protection.
- Overcurrent protection.
- Short-circuit protection.
- Cell balancing.
- Temperature monitoring, where supported.

The BMS and charge controller perform different functions.

The charge controller manages the solar charging process, while the BMS monitors and protects the battery pack.

The two must be compatible with the selected battery chemistry and configuration.

A detailed explanation of battery monitoring and protection will be provided in:

`09_Battery_Management.md`

---

## 9. Voltage Regulation and Power Distribution

Different electronic components of BhumiNetram require different operating voltages.

For example:

- Arduino Uno R3 operates with 5V logic.
- ESP32 development boards generally use 3.3V logic internally.
- Sensors may require 3.3V or 5V, depending on the model.
- Motors may require a separate supply.
- Communication modules may have their own voltage and current requirements.

Therefore, the battery voltage should not be directly connected to every component.

A suitable power-distribution and voltage-regulation system is necessary.

### 9.1 DC-DC Buck Converter

A buck converter reduces a higher DC voltage to a lower regulated voltage.

For example:

A suitable buck converter may convert a higher battery voltage into a regulated 5V supply.

### 9.2 DC-DC Boost Converter

A boost converter increases a lower DC voltage to a higher output voltage.

It may be useful in certain power-distribution arrangements where the battery voltage is lower than the required load voltage.

### 9.3 Buck-Boost Converter

A buck-boost converter can regulate output voltage when the input voltage may be either above or below the required output voltage, depending on the selected converter topology.

### 9.4 Proposed Power Distribution Architecture

```mermaid
flowchart TD
    A[Solar Panel] --> B[Charge Controller]
    B --> C[Battery]
    C --> D[Main Power Distribution]
    D --> E[5V Regulator]
    D --> F[3.3V Regulator]
    D --> G[Motor Power Driver]
    D --> H[Warning Device Driver]
    E --> I[5V Electronics]
    F --> J[3.3V Electronics]
    G --> K[Scanning Motor]
    H --> L[Buzzer or Siren]
```

The diagram is conceptual. Actual rails and converters must be designed according to the selected components.

### 9.5 Power Distribution Design Rules

1. Verify the voltage requirement of every component.
2. Calculate the maximum operating current.
3. Account for motor startup current.
4. Select regulators with adequate current capacity.
5. Use suitable fuses or other overcurrent protection.
6. Provide proper grounding.
7. Use decoupling and bulk capacitors where required.
8. Protect sensitive electronics from voltage transients.
9. Avoid powering high-current loads directly from microcontroller pins.
10. Verify the complete system under maximum expected load.

---

## 10. Daily Energy Consumption Calculation

One of the most important steps in solar-system design is calculating the daily energy requirement.

The solar panel must generate enough energy to operate the system and recharge the battery.

The energy consumed by an electrical load is:

\[
E=P\times t
\]

Where:

- \(E\) = Energy in watt-hours (Wh).
- \(P\) = Average electrical power in watts.
- \(t\) = Operating time in hours.

For multiple loads:

\[
E_{total}=\sum_{i=1}^{n}P_i t_i
\]

Where each load may operate for a different amount of time.

### 10.1 Illustrative Load Calculation

The following table is an example to demonstrate the calculation method.

These are assumed values, not measured BhumiNetram hardware specifications.

| Component | Assumed average power | Operating time | Daily energy |
|---|---:|---:|---:|
| Microcontroller | 0.5 W | 24 h | 12 Wh |
| Distance sensor | 0.3 W | 24 h | 7.2 Wh |
| Scanning motor | 2 W | 4 h equivalent | 8 Wh |
| Wireless module | 1 W | 2 h equivalent | 2 Wh |
| Alert device | 3 W | 0.25 h equivalent | 0.75 Wh |
| **Total** | | | **29.95 Wh/day** |

The actual consumption may be significantly different.

Motor power depends on movement, load, and operating duty cycle. Wireless modules may have short periods of high current. Alert devices may operate only during detection events.

Therefore, practical current measurements are essential.

### 10.2 Accounting for Conversion Losses

The electrical loads do not receive all the energy stored in the battery or generated by the solar panel.

Some energy is lost in:

- DC-DC converters.
- Charge controllers.
- Wiring.
- Battery charging and discharging.
- Other electrical components.

A simplified load-side energy requirement may be adjusted using:

\[
E_{adjusted}=\frac{E_{load}}{\eta}
\]

Where:

- \(E_{load}\) = Energy required by the loads.
- \(\eta\) = Overall conversion efficiency expressed as a decimal.

For example, if the load requires 30 Wh and the assumed overall efficiency is 0.85:

\[
E_{adjusted}=\frac{30}{0.85}
\]

\[
E_{adjusted}\approx35.29Wh
\]

This is an illustrative calculation. In a detailed design, individual conversion stages and battery losses should be evaluated separately to avoid double-counting losses.

---

## 11. Solar Panel Sizing

After calculating the daily energy requirement, the solar panel can be sized.

A simplified sizing equation is:

\[
P_{panel}=
\frac{E_{daily}}
{H_{sun}\times\eta_{system}}
\]

Where:

- \(P_{panel}\) = Required nominal panel power in watts.
- \(E_{daily}\) = Daily energy requirement in Wh.
- \(H_{sun}\) = Equivalent peak-sun-hours per day.
- \(\eta_{system}\) = Overall derating factor accounting for relevant losses.

Peak-sun-hours are not the same as the number of daylight hours. They represent the equivalent duration at a standard irradiance of 1,000 W/m².

### 11.1 Example Calculation

Assume:

- Daily energy requirement = 30 Wh.
- Equivalent peak-sun-hours = 5 hours.
- System derating factor = 0.70.

Then:

\[
P_{panel}=
\frac{30}{5\times0.70}
\]

\[
P_{panel}\approx8.57W
\]

This simplified example suggests a theoretical minimum around 8.6 W under the assumed conditions.

However, the final panel should not be selected directly from this result.

A practical design must account for:

- Seasonal variation.
- Cloudy days.
- Dust accumulation.
- Panel orientation.
- Temperature.
- Battery recharge requirements.
- Additional system loads.
- Required autonomy during low-sunlight periods.

A suitable design margin should be added after evaluating local solar conditions.

---

## 12. Battery Capacity Calculation

The battery must store enough energy to operate the system when solar generation is unavailable or insufficient.

Battery energy can be estimated using:

\[
E_{battery}=V_{battery}\times C_{Ah}
\]

Where:

- \(E_{battery}\) = Nominal battery energy in Wh.
- \(V_{battery}\) = Nominal battery voltage.
- \(C_{Ah}\) = Battery capacity in ampere-hours.

For a simplified sizing estimate:

\[
C_{Ah}=
\frac{E_{daily}\times D}
{V_{battery}\times DoD\times\eta}
\]

Where:

- \(D\) = Required autonomy in days.
- \(DoD\) = Permitted depth of discharge expressed as a decimal.
- \(\eta\) = Relevant usable-energy or discharge-path efficiency.

### 12.1 Illustrative Example

Assume:

- Daily energy requirement = 30 Wh.
- Required autonomy = 2 days.
- Battery voltage = 12.8 V.
- Permitted depth of discharge = 0.80.
- Discharge-path efficiency = 0.90.

Then:

\[
C_{Ah}=
\frac{30\times2}
{12.8\times0.80\times0.90}
\]

\[
C_{Ah}\approx6.51Ah
\]

This is an illustrative calculation, not a finalized BhumiNetram battery specification.

The selected battery must also support the maximum load current and charging current.

---

## 13. Energy Management During Different Weather Conditions

Solar energy availability changes throughout the day and across seasons.

The system must therefore manage energy intelligently.

### 13.1 During Sunny Conditions

- The panel generates electrical energy.
- The charge controller manages battery charging.
- The loads receive power.
- Excess available energy may be stored in the battery.

### 13.2 During Cloudy Conditions

- Solar generation may decrease.
- The battery may provide additional energy.
- The controller should monitor the battery condition.
- Non-essential operations may be reduced if necessary.

### 13.3 During Nighttime

- Solar generation is unavailable.
- The battery supplies the electrical loads.
- The monitoring system operates according to its energy-management strategy.

### 13.4 During Extended Low-Sunlight Periods

If solar generation remains insufficient for multiple days:

- Battery energy decreases.
- The system may need to reduce non-essential loads.
- Scanning frequency may be adjusted where safe.
- Communication frequency may be optimized.
- Low-battery warnings may be generated.

The system should not silently stop critical monitoring without reporting its reduced operating condition.

---

## 14. Power Management Strategy

BhumiNetram may use an intelligent power-management strategy to improve operating duration.

### Possible Techniques

**1. Efficient Scanning**

Avoid unnecessary motor movement and select a suitable scanning interval.

**2. Low-Power Controller Operation**

Use supported sleep modes when the system's monitoring requirements permit them.

**3. Communication Scheduling**

Reduce unnecessary wireless transmissions.

**4. Event-Based Alerts**

Activate high-power warning devices only when required.

**5. Battery Monitoring**

Monitor battery voltage and other available battery parameters.

**6. Load Prioritization**

Give priority to essential monitoring functions.

### Proposed Load Priority

| Priority | Subsystem | Purpose |
|---|---|---|
| High | Controller and essential sensing | Basic monitoring |
| High | Battery protection and monitoring | Electrical safety |
| Medium | Wireless communication | Event reporting |
| Medium | Scanning mechanism | Directional observation |
| Event-dependent | Warning devices | Local alerts |

The final priority scheme must be based on safety requirements and actual system operation.

Power-saving modes should not create unacceptable gaps in field monitoring.

---

## 15. Solar Panel Installation and Mechanical Arrangement

The solar panel must be mounted in a suitable position to receive sunlight.

<AsyncImage query="small solar panel mounted on outdoor pole weatherproof electronics enclosure solar powered monitoring system" aspectRatio="16:9" width="100%"/>

### Important Installation Considerations

1. Install the panel where unnecessary shading is minimized.
2. Select a suitable tilt and orientation according to the installation location.
3. Use a mechanically stable mounting bracket.
4. Protect electrical connections from moisture.
5. Provide suitable cable routing.
6. Avoid interference with the rotating scanning mechanism.
7. Allow access for cleaning and maintenance.
8. Consider wind loading and mounting strength.
9. Protect the panel wiring from physical damage.
10. Ensure the panel does not obstruct the sensor's field of view.

The optimal panel orientation and tilt depend on the location and seasonal installation requirements.

The installation should be evaluated at the actual agricultural site.

---

## 16. Electrical Protection and Safety

The solar power system contains electrical energy-generation, storage, and distribution components.

Appropriate protection is necessary to maintain safe operation.

### Important Safety Measures

- Use a compatible solar charge controller.
- Use a battery with suitable protection.
- Install appropriately rated fuses or circuit breakers.
- Use suitable wire sizes.
- Protect against reverse polarity.
- Prevent accidental short circuits.
- Use weather-resistant enclosures.
- Protect exposed connectors.
- Follow battery manufacturer's charging limits.
- Provide suitable ventilation or thermal management as required.
- Isolate the system before maintenance.
- Follow the relevant electrical and battery safety standards.

### Battery Safety

Lithium batteries must be charged and discharged within their specified voltage, current, and temperature limits.

Never bypass battery protection circuits or connect a battery directly to a solar panel without a suitable charging arrangement.

The battery, BMS, and charge controller must be selected as a compatible system.

### Outdoor Protection

The monitoring pole may experience rain, dust, humidity, heat, and physical vibration.

Enclosures and cable glands should be selected according to the expected environmental exposure.

---

## 17. Power Monitoring and Microcontroller Integration

The microcontroller may monitor important electrical parameters through suitable sensing circuits.

Possible measurements include:

- Battery voltage.
- Battery current.
- Solar panel voltage.
- Solar panel current.
- Load current.
- Temperature, where required.

A voltage-divider circuit can be used for suitable voltage-monitoring applications.

The voltage-divider equation is:

\[
V_{out}=V_{in}
\left(
\frac{R_2}{R_1+R_2}
\right)
\]

Where:

- \(V_{in}\) = Input voltage.
- \(V_{out}\) = Voltage measured at the divider output.
- \(R_1,R_2\) = Divider resistances.

The resistor values must ensure that the microcontroller's ADC input voltage limits are not exceeded.

For current monitoring, a suitable current-sensor module may be used.

### Example Monitoring Information

The system may generate a status record such as:

```json
{
  "node_id": "BN_NODE_01",
  "power_status": "normal",
  "battery_voltage": 12.8,
  "solar_charging": true,
  "load_status": "active"
}
```

This is an illustrative data structure, not an actual measured system status.

The final implementation must account for the selected battery chemistry and use a suitable state-of-charge estimation method rather than treating voltage alone as a universally accurate battery percentage.

---

## 18. Proposed Solar Power Subsystem Components

The following components may be considered during development.

| Component | Purpose |
|---|---|
| Solar PV panel | Converts sunlight into electrical energy |
| Solar charge controller | Manages battery charging |
| Rechargeable battery | Stores electrical energy |
| BMS, where required | Protects and monitors battery cells |
| DC-DC buck converter | Reduces DC voltage |
| DC-DC boost converter | Increases DC voltage |
| Voltage sensor | Monitors voltage |
| Current sensor | Measures electrical current |
| Fuse or circuit breaker | Provides overcurrent protection |
| Mounting bracket | Supports the solar panel |
| Weather-resistant enclosure | Protects electronics |
| Electrical wiring and connectors | Provides safe interconnection |

The final bill of materials will be prepared after selecting the actual electrical architecture.

---

## 19. Development and Implementation Phases

The solar power subsystem will be developed in stages.

### Phase 1: Basic Solar Experiment

**Objective:** Understand photovoltaic energy generation.

Activities:

- Study solar panel specifications.
- Measure panel voltage.
- Measure panel current.
- Observe output under different sunlight conditions.
- Calculate electrical power.
- Record the results.

### Phase 2: Battery Charging Integration

**Objective:** Establish a safe energy-storage arrangement.

Activities:

- Select a suitable battery.
- Select a compatible charge controller.
- Connect the charging system according to manufacturer instructions.
- Verify charging behaviour.
- Evaluate battery protection.
- Measure charging performance.

### Phase 3: Regulated Power Distribution

**Objective:** Supply suitable voltage to the monitoring electronics.

Activities:

- Select DC-DC converters.
- Establish regulated power rails.
- Integrate the microcontroller.
- Test sensors.
- Test the scanning mechanism.
- Measure the load current.

### Phase 4: Complete Solar-Powered Prototype

**Objective:** Integrate the power subsystem with the complete monitoring pole.

Activities:

- Connect solar panel and charge controller.
- Integrate the battery.
- Connect regulated loads.
- Monitor battery conditions.
- Measure complete system energy consumption.
- Evaluate nighttime operation.

### Phase 5: Outdoor Field Evaluation

**Objective:** Evaluate the performance of the solar-powered system in actual agricultural conditions.

Activities:

- Install the panel securely.
- Monitor solar generation.
- Record daily energy consumption.
- Observe battery behaviour.
- Evaluate cloudy-weather performance.
- Inspect electrical protection.
- Record operating reliability.

---

## 20. Testing and Performance Evaluation

The solar power system should be evaluated through practical measurements.

| Test | Objective |
|---|---|
| Panel voltage test | Measure panel output voltage |
| Panel current test | Measure available output current |
| Panel power test | Evaluate electrical power |
| Charging test | Verify battery charging |
| Battery discharge test | Evaluate usable stored energy |
| Regulator test | Verify output voltage stability |
| Load test | Measure complete system consumption |
| Nighttime test | Evaluate battery-powered operation |
| Low-sunlight test | Observe reduced solar generation |
| Thermal test | Evaluate operating temperature |
| Protection test | Verify safe operating behaviour |

### Important Performance Parameters

**Daily Solar Energy Generation**

Total electrical energy generated by the panel over one day.

**Daily Load Energy Consumption**

Total energy consumed by the monitoring system over one day.

**Battery Autonomy**

The estimated duration for which the system can operate using stored energy without sufficient solar generation.

**Charging Efficiency**

The efficiency of the energy-transfer process from the solar source into the battery.

**System Efficiency**

The proportion of generated or stored energy that is successfully delivered to the electrical loads.

All these parameters should be calculated using actual measured data wherever possible.

---

## 21. Research and Engineering Challenges

The solar power subsystem presents several engineering challenges.

### 21.1 Variable Solar Irradiance

Solar generation changes with weather, season, and time of day.

**Research direction:** Evaluate panel sizing and energy management under different solar conditions.

### 21.2 Limited Installation Space

A monitoring pole may have limited space for panel installation.

**Research direction:** Investigate compact, efficient panel arrangements.

### 21.3 Mechanical Energy Consumption

Rotating sensor assemblies may consume significant energy.

**Research direction:** Optimize scanning schedules and motor-control strategies.

### 21.4 Battery Degradation

Repeated charging and discharging gradually affect battery performance.

**Research direction:** Investigate battery monitoring, charge management, and operating strategies.

### 21.5 Extended Cloudy Periods

Multiple days of low solar generation may reduce stored energy.

**Research direction:** Develop suitable battery autonomy and low-power operating modes.

### 21.6 Outdoor Environmental Exposure

Dust, rain, heat, and humidity may affect the solar and electrical components.

**Research direction:** Develop durable mounting arrangements and protective enclosures.

---

## 22. Future Improvements

Potential future improvements include:

1. MPPT-based energy harvesting.
2. Improved battery-state monitoring.
3. Intelligent load management.
4. Adaptive scanning schedules.
5. Low-power embedded hardware.
6. Improved solar-panel mounting arrangements.
7. Energy monitoring through a remote dashboard.
8. Predictive battery-maintenance techniques.
9. Integration with advanced battery-management systems.
10. Optimization of the complete system's daily energy budget.

A future research direction may investigate how scanning frequency, communication intervals, and warning-device operation can be optimized according to available battery energy.

---

## 23. Current Development Status

The solar power subsystem is currently in the conceptual design and engineering-planning stage.

The proposed architecture includes a photovoltaic panel, compatible charge controller, rechargeable battery, voltage-regulation circuits, and electrical monitoring components.

The final solar panel rating, battery capacity, charge-controller type, and power-distribution design will be determined after measuring the actual load requirements of the BhumiNetram prototype.

Continuous operation, nighttime autonomy, and low-sunlight performance will be verified through practical testing rather than assumed from component ratings.

---

## 24. Conclusion

The Solar Power System provides the energy foundation for the proposed autonomous operation of BhumiNetram.

By combining photovoltaic energy generation, controlled battery charging, rechargeable energy storage, and regulated power distribution, the system can reduce its dependence on conventional electrical infrastructure.

A carefully designed solar subsystem can support the microcontroller, distance sensors, scanning mechanism, communication hardware, and warning devices.

The development process will begin with basic solar experiments and gradually progress towards a complete solar-powered monitoring pole.

The primary engineering objective is to achieve a suitable balance between energy generation, storage capacity, power consumption, reliability, and overall system cost.

**BhumiNetram — Intelligent Eyes for Agricultural Protection.**

*रक्षति कृषिं सर्वदा।*