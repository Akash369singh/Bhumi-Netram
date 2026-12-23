# 13. Mechanical Design

## 1. Introduction

The Mechanical Design is an important part of **BhumiNetram – Intelligent Eyes for Agricultural Protection**.

While the electronic system performs sensing, processing, communication, and alert generation, the mechanical structure provides the physical platform required to install, support, and protect these electronic components.

BhumiNetram is proposed as a pole-mounted agricultural monitoring system. It consists of a supporting structure, rotating sensor assembly, solar panel mounting arrangement, electronic enclosure, battery compartment, and other mechanical components.

The mechanical design must allow the monitoring unit to operate in an outdoor agricultural environment while maintaining structural stability, sensor alignment, and accessibility for maintenance.

The primary objective is to develop a structure that is:

- Mechanically stable.
- Suitable for outdoor installation.
- Resistant to normal environmental exposure.
- Easy to assemble and maintain.
- Compatible with the 360-degree scanning mechanism.
- Capable of supporting solar-powered operation.
- Expandable for future sensor and communication upgrades.

The design will be developed progressively, starting with a small prototype and moving towards a more durable field-deployment structure.

---

## 2. Objectives of Mechanical Design

The main objectives are:

1. **Structural Stability:** Provide a strong supporting structure for the monitoring unit.

2. **Sensor Mounting:** Securely mount the distance sensor and scanning mechanism.

3. **360-Degree Scanning Support:** Allow the sensor assembly to rotate around the required horizontal scanning axis.

4. **Solar Panel Installation:** Provide a suitable mounting arrangement for the solar panel.

5. **Electronics Protection:** Protect the microcontroller, communication modules, and power electronics from environmental exposure.

6. **Battery Accommodation:** Provide a secure compartment for the rechargeable battery and associated protection circuits.

7. **Cable Management:** Organize electrical wiring to prevent tangling, damage, and accidental disconnection.

8. **Weather Resistance:** Reduce the effects of rain, dust, moisture, and sunlight on electronic components.

9. **Maintenance Accessibility:** Allow components to be inspected, repaired, or replaced conveniently.

10. **Future Expandability:** Support additional sensors, cameras, antennas, and warning devices.

---

## 3. Overall Mechanical Structure

The proposed BhumiNetram monitoring unit is based on a vertically mounted pole structure.

The pole acts as the primary support for the monitoring system.

Different components are installed at suitable positions according to their mechanical and electrical requirements.

### Main Mechanical Sections

1. Supporting pole.
2. Base mounting arrangement.
3. Rotating sensor assembly.
4. Sensor mounting bracket.
5. Motor and coupling mechanism.
6. Solar panel mounting frame.
7. Electronics enclosure.
8. Battery compartment.
9. Wireless antenna mounting.
10. Buzzer and LED mounting.
11. Cable routing and protection system.

### Conceptual Structure

```text
              SOLAR PANEL
            _______________
           /_______________/
                  |
             Panel Frame
                  |
                  |
          Rotating Sensor Head
             ___________
            |  SENSOR   |
            |___________|
                  |
            Motor Assembly
                  |
             Upper Bracket
                  |
           ----------------
                  |
             SUPPORT POLE
                  |
          +---------------+
          | Electronics   |
          | Enclosure     |
          |               |
          | Controller    |
          | Communication |
          +---------------+
                  |
          +---------------+
          | Battery and   |
          | Power System  |
          +---------------+
                  |
             Base Support
                  |
              Foundation
```

This is a conceptual arrangement. The final positions of the solar panel, sensor, battery, and enclosure will depend on the prototype dimensions, balance, accessibility, and field conditions.

---

## 4. Supporting Pole Design

The supporting pole is the primary structural element of BhumiNetram.

It holds the monitoring assembly above the surrounding ground and provides a mounting surface for different components.

### 4.1 Functions of the Supporting Pole

The pole must:

- Support the rotating sensor assembly.
- Support the solar panel mounting frame.
- Carry the electronics enclosure.
- Provide a route for protected electrical wiring.
- Maintain sensor alignment.
- Resist normal wind and environmental loading.
- Provide sufficient height for the intended monitoring arrangement.

### 4.2 Material Selection

Different materials can be considered.

| Material | Advantages | Limitations |
|---|---|---|
| Mild Steel | Strong, widely available, economical | Requires corrosion protection |
| Galvanized Steel | Better corrosion resistance | Higher cost than ordinary steel |
| Aluminium | Lightweight and corrosion resistant | Requires suitable structural sizing |
| PVC | Lightweight and inexpensive | Limited structural strength and stiffness |
| Stainless Steel | Good corrosion resistance and durability | Relatively expensive |

For a practical outdoor structure, galvanized steel or appropriately designed aluminium may be considered.

For an initial laboratory prototype, a lightweight metal or rigid non-conductive support can be sufficient.

The final material should be selected based on expected wind loads, component weight, mounting height, cost, corrosion exposure, and fabrication facilities.

### 4.3 Pole Height

The pole height affects:

- Sensor line of sight.
- Monitoring coverage.
- Installation stability.
- Wind loading.
- Ease of maintenance.
- Cable length.

A taller pole does not automatically provide better detection.

The sensor's field of view, mounting orientation, object height, terrain, crop obstruction, and sensor specifications must also be considered.

The appropriate height should be determined through site assessment and prototype testing.

---

## 5. Base Mounting and Foundation

The base mounting arrangement connects the supporting pole to the ground or another supporting platform.

Its purpose is to prevent unwanted movement, tilting, or vibration.

### 5.1 Base Plate

A metal base plate may be used to support the pole.

The base plate can include mounting holes for bolts or anchors.

Its dimensions and thickness should be selected according to the pole dimensions, total load, and expected environmental forces.

### 5.2 Ground Installation

For a permanent outdoor installation, the pole may be fixed using a suitable foundation and anchoring arrangement.

Possible methods include:

- Concrete foundation.
- Ground anchors.
- Bolted mounting plate.
- Engineered pole foundation.

The foundation must be designed according to soil conditions, pole height, and wind loading.

### 5.3 Stability Considerations

The mechanical structure should account for:

- Wind pressure on the solar panel.
- Wind pressure on the pole.
- Weight of the battery and electronics.
- Rotating assembly vibration.
- Uneven ground.
- Accidental mechanical contact.

The solar panel should not be mounted in a way that creates excessive bending or twisting loads on the pole.

---

## 6. Rotating Sensor Assembly

The rotating sensor assembly is one of the most important mechanical sections of BhumiNetram.

It provides the physical movement required to scan different horizontal directions around the monitoring pole.

A sensor mounted in a fixed position can only observe the region within its field of view.

A rotating mechanism allows the sensor to observe different angular sectors over time.

### 6.1 Main Components

The proposed rotating assembly includes:

1. Distance sensor.
2. Sensor mounting bracket.
3. Rotating platform.
4. Motor or actuator.
5. Shaft or coupling.
6. Supporting bearings, where required.
7. Angular position feedback mechanism, where required.
8. Mechanical stops and protective housing.

### 6.2 Working Principle

The motor rotates the sensor assembly according to commands from the microcontroller.

At selected angular positions, the sensor takes measurements.

The controller associates each measurement with the corresponding angular position.

The scanning system can then provide approximate distance and direction information to the detection algorithm.

### Basic Working Sequence

```text
Microcontroller
      |
      v
Motor Controller
      |
      v
Rotating Mechanism
      |
      v
Sensor Changes Direction
      |
      v
Distance Measurement
      |
      v
Angle and Distance Association
      |
      v
Detection Processing
```

### 6.3 Motor Selection

Different motor types can be considered.

| Motor Type | Advantages | Limitations |
|---|---|---|
| SG90 Servo | Low cost, simple control, suitable for basic demonstrations | Limited angular travel and low torque |
| MG996R Servo | Higher torque than small hobby servos | Still has limited angular travel; position accuracy depends on model |
| Stepper Motor | Controlled step movement and repeatable positioning | Requires driver and suitable power |
| Geared DC Motor with Encoder | Can support continuous rotation and position feedback | Requires feedback processing and motor control |
| BLDC Motor | Efficient operation and suitable for some continuous-motion applications | More complex control and feedback requirements |

For an initial prototype, an SG90 servo may be used to demonstrate limited-angle scanning.

However, a typical SG90 is not a continuous 360-degree precision positioning motor.

For a more advanced scanning assembly, a stepper motor with suitable feedback or a geared motor with an encoder can be considered.

### 6.4 Continuous Rotation and Cable Management

If the sensor assembly rotates continuously, electrical wiring becomes an important design challenge.

Repeated rotation can twist and damage ordinary wires.

Possible solutions include:

- Limited-angle scanning with controlled reverse movement.
- A properly designed slip-ring assembly for continuous rotation.
- Mounting electronics on the rotating platform and transferring data wirelessly or through a suitable rotary interface.

For the initial prototype, limited-angle movement with reverse scanning is generally simpler.

The selected arrangement should be designed before finalizing the mechanical assembly.

---

## 7. Sensor Mounting Bracket

The sensor mounting bracket holds the distance sensor in the correct orientation.

It should prevent unwanted movement and maintain the sensor's intended measurement direction.

### 7.1 Design Requirements

The bracket should:

- Hold the sensor securely.
- Maintain horizontal alignment where required.
- Reduce vibration.
- Avoid blocking the sensor's field of view.
- Provide sufficient space for electrical connectors.
- Allow easy sensor replacement.
- Protect the sensor from accidental impact.

### 7.2 Bracket Materials

Possible materials include:

- Aluminium sheet.
- Acrylic sheet.
- ABS plastic.
- 3D-printed PLA for indoor prototype testing.
- PETG or other suitable engineering plastics for improved prototype durability.

For long-term outdoor use, the selected material must be evaluated for UV exposure, temperature, moisture, mechanical strength, and creep.

### 7.3 Sensor Orientation

The sensor must face the intended monitoring direction.

Incorrect orientation may result in:

- Inconsistent measurements.
- Obstructed sensing.
- Incorrect angular association.
- Unnecessary blind spots.

The mounting bracket should provide a repeatable and adjustable sensor alignment.

---

## 8. Motor Mounting and Mechanical Coupling

The motor mounting system transfers mechanical movement to the rotating sensor assembly.

It should maintain alignment between the motor shaft and the rotating platform.

### 8.1 Motor Mounting Plate

A motor mounting plate can be used to hold the actuator in a fixed position.

The plate should provide:

- Secure mounting holes.
- Adequate stiffness.
- Correct shaft alignment.
- Access for maintenance.
- Protection from vibration.

### 8.2 Mechanical Coupling

A coupling connects the motor shaft to the rotating platform or supporting shaft.

The coupling should be selected according to:

- Shaft diameter.
- Torque requirements.
- Rotational speed.
- Mechanical alignment.
- Expected vibration.

Improper coupling can cause mechanical play, vibration, and positioning errors.

### 8.3 Bearing Support

For larger or heavier rotating assemblies, bearings may be required to support the rotating shaft.

Bearings can reduce friction and improve mechanical stability.

The motor should not carry excessive radial or axial load beyond its specifications.

### 8.4 Mechanical Stops

Mechanical stops can prevent the rotating mechanism from moving beyond its intended travel range.

They are particularly useful in limited-angle scanning arrangements.

Electronic movement limits should also be implemented in software where appropriate.

---

## 9. Solar Panel Mounting Structure

The solar panel provides energy to the monitoring unit through the power-management system.

Its mounting arrangement must provide secure support and an appropriate orientation.

### 9.1 Mounting Requirements

The solar panel frame should:

- Hold the panel securely.
- Support its weight.
- Resist expected wind loading.
- Allow suitable tilt adjustment.
- Avoid unnecessary shading.
- Permit cleaning and inspection.
- Protect electrical wiring.

### 9.2 Panel Orientation

For a fixed installation, the panel orientation and tilt should be selected according to the installation location and seasonal solar conditions.

The panel should receive adequate sunlight during the intended operating period.

The final mounting direction and tilt should be determined using local solar-resource information and site observations.

### 9.3 Frame Material

Possible frame materials include:

- Aluminium profiles.
- Galvanized steel.
- Corrosion-resistant mounting hardware.

### 9.4 Mounting Safety

The panel must be secured using suitable fasteners.

Its mounting arrangement should be checked for:

- Loose bolts.
- Vibration.
- Corrosion.
- Cable strain.
- Wind-induced movement.

The solar panel should not obstruct the sensor's monitoring field.

---

## 10. Electronics Enclosure

The electronics enclosure protects sensitive electronic components from outdoor environmental exposure.

It provides a protected space for the controller, sensor interfaces, motor driver, communication electronics, and power-management circuits.

### 10.1 Components Inside the Enclosure

Depending on the final architecture, the enclosure may contain:

- Microcontroller.
- Sensor interface circuits.
- Motor driver.
- Wireless communication module.
- DC-DC converters.
- Charge controller.
- Battery protection interface.
- Terminal blocks.
- Fuse and protection components.

The battery may be housed separately if its dimensions, chemistry, thermal requirements, or safety considerations make that preferable.

### 10.2 Enclosure Material

| Material | Advantages | Limitations |
|---|---|---|
| ABS Plastic | Lightweight and economical | UV resistance depends on grade |
| Polycarbonate | Good impact resistance | Higher cost |
| Aluminium | Strong and provides heat dissipation | Requires electrical insulation and corrosion considerations |
| Stainless Steel | Durable and corrosion resistant | Heavy and expensive |

A suitable outdoor-rated enclosure should be selected according to the expected environment.

### 10.3 Weather Protection

The enclosure should provide suitable protection against:

- Rainwater.
- Dust.
- Moisture.
- Insects.
- Accidental contact.
- Direct sunlight.

An appropriate IP-rated enclosure may be considered.

However, an IP rating is meaningful only when the complete installation, including cable glands, seals, connectors, and access covers, maintains the required protection.

### 10.4 Ventilation and Condensation

Outdoor enclosures may experience temperature changes and internal condensation.

The design should consider:

- Heat generated by electronics.
- Solar heating.
- Moisture accumulation.
- Suitable enclosure ventilation or pressure-equalization methods.
- Moisture-resistant installation practices.

Ventilation openings must not compromise the intended ingress protection.

---

## 11. Battery Compartment

The battery supplies stored energy when solar power is insufficient.

Its mounting arrangement should provide mechanical protection and allow safe maintenance.

### 11.1 Requirements

The battery compartment should:

- Secure the battery against movement.
- Prevent accidental short circuits.
- Protect electrical terminals.
- Allow inspection and replacement.
- Provide suitable temperature management.
- Protect the battery from water exposure.
- Prevent excessive mechanical stress on the battery casing.

### 11.2 Battery Mounting

The battery should be fixed using an appropriate holder, bracket, or restraint system.

Loose battery mounting can damage terminals and wiring due to vibration or movement.

### 11.3 Electrical Protection

The battery compartment should accommodate suitable protection arrangements, including:

- Battery Management System where required.
- Overcurrent protection.
- Fuse or circuit breaker.
- Suitable charging connections.
- Properly insulated wiring.

The exact enclosure and ventilation requirements depend on battery chemistry and the manufacturer's instructions.

The battery should not be placed in a sealed arrangement that violates its thermal or ventilation requirements.

---

## 12. Wireless Antenna Mounting

Wireless communication is an important part of BhumiNetram.

The antenna must be installed in a position that provides suitable communication performance.

### Mechanical Requirements

- Secure antenna mounting.
- Appropriate orientation.
- Suitable clearance from metallic obstructions.
- Protected cable connections.
- Strain relief for antenna cables.
- Protection against water entry.

The antenna should be installed according to the radio module manufacturer's recommendations.

Its position should also be considered during solar panel and sensor mounting to reduce unnecessary interference and obstruction.

For LoRa or cellular systems, the antenna and its cable must be suitable for the selected frequency band and radio equipment.

---

## 13. Buzzer and LED Mounting

The local alert system also requires suitable mechanical mounting.

### 13.1 Buzzer or Siren

The warning device should be mounted securely.

Its position should allow the sound to propagate into the intended area without exposing the device to unnecessary mechanical damage.

For outdoor installation, the device should be suitable for the environment.

### 13.2 LED Indicators

LED indicators can be mounted on the external surface of the electronics enclosure or a dedicated indicator panel.

The mounting arrangement should:

- Provide clear visibility.
- Prevent water entry.
- Protect the LED connections.
- Allow easy replacement.

---

## 14. Cable Management System

Electrical wiring connects the sensor, motor, microcontroller, solar panel, battery, and other modules.

Unorganized wiring can lead to mechanical damage and unreliable operation.

### 14.1 Cable Routing

Wires should be routed through:

- Cable conduits.
- Protective sleeves.
- Cable clips.
- Suitable cable glands.
- Internal enclosure channels.

### 14.2 Rotating Assembly Wiring

The rotating assembly requires special attention.

The wiring must not:

- Become tangled.
- Rub against sharp edges.
- Restrict rotation.
- Pull on sensor connectors.
- Interfere with motor movement.

For continuous rotation, an appropriately rated slip ring or another engineered rotary connection may be required.

### 14.3 Cable Identification

Different power and signal cables should be labelled.

For example:

| Cable | Function |
|---|---|
| PV Cable | Solar panel connection |
| Battery Cable | Battery power |
| Motor Cable | Motor supply and control |
| Sensor Cable | Sensor signal and supply |
| Communication Cable | Data communication |
| Alert Cable | Buzzer and LED connections |

Cable colours and labels should follow a consistent wiring standard throughout the prototype.

---

## 15. Mechanical Protection Against Environmental Conditions

BhumiNetram is intended for agricultural environments.

Its mechanical structure must consider the conditions that may affect outdoor electronics.

### 15.1 Rain and Moisture

Water can damage electrical components and connectors.

Suitable enclosures, seals, cable glands, and protected mounting positions should be used.

### 15.2 Dust and Soil

Agricultural environments may contain dust and airborne soil particles.

The enclosure and exposed mechanical parts should be selected accordingly.

### 15.3 Wind

Wind creates mechanical forces on the pole and solar panel.

The structure must be sufficiently strong and properly anchored for the intended installation.

### 15.4 Temperature

Outdoor components may experience significant temperature variation.

Material selection should consider thermal expansion, enclosure heating, and the operating temperature limits of electronics and batteries.

### 15.5 Corrosion

Metal components may corrode due to moisture and environmental exposure.

Suitable corrosion-resistant materials, coatings, and fasteners should be used.

### 15.6 Insects and Small Animals

Openings in the enclosure and cable-entry points should be protected to reduce entry by insects and small animals.

---

## 16. Vibration and Mechanical Stability

The scanning motor introduces movement and may generate vibration.

Wind and external mechanical contact can also affect the monitoring pole.

Excessive vibration may result in:

- Incorrect sensor orientation.
- Unstable distance measurements.
- Loose electrical connections.
- Mechanical wear.
- Angular positioning errors.

### Proposed Solutions

1. Use a sufficiently rigid mounting bracket.
2. Secure all mechanical fasteners.
3. Use appropriate bearings for heavier rotating structures.
4. Avoid excessive motor speed.
5. Balance the rotating assembly where practical.
6. Provide strain relief for cables.
7. Use suitable vibration-isolating elements where necessary.

Mechanical stability should be checked during repeated scanning tests.

---

## 17. Mechanical Design and 360-Degree Coverage

The mechanical arrangement directly affects the sensing coverage of BhumiNetram.

The rotating assembly should be designed to move the sensor through the required angular range.

### Important Design Considerations

- Rotation range.
- Scanning speed.
- Angular step size.
- Motor torque.
- Sensor field of view.
- Mechanical obstruction.
- Cable routing.
- Position feedback.
- Repeatability.

A 360-degree motor rotation does not automatically guarantee 360-degree environmental coverage.

The actual coverage also depends on sensor characteristics, pole placement, object height, crop obstruction, and the presence of nearby structures.

### Scanning Approaches

**Approach 1 – Limited-Angle Scanning**

A servo or limited-angle actuator moves the sensor through a restricted range and reverses direction.

This is suitable for a basic prototype.

**Approach 2 – Full-Rotation Scanning**

A suitable rotating mechanism moves through a complete horizontal revolution.

This may require a stepper motor, geared motor, position feedback, and a suitable wiring solution.

**Approach 3 – Advanced Rotating Platform**

A mechanically improved assembly uses bearings, encoder feedback, a protected rotating structure, and an engineered cable-transfer mechanism.

This approach may be considered for a more advanced field prototype.

---

## 18. 3D Modelling and CAD Design

Computer-Aided Design can be used to develop and refine the mechanical structure before fabrication.

Software such as Fusion 360 can help design the pole attachments, brackets, enclosure mounts, and rotating components.

### Suggested CAD Components

1. Main pole.
2. Base plate.
3. Sensor mounting bracket.
4. Motor mounting plate.
5. Rotating platform.
6. Solar panel frame.
7. Electronics enclosure.
8. Battery holder.
9. Antenna mounting bracket.
10. Buzzer and LED mounting parts.

### CAD Development Process

```text
Define Requirements
        |
        v
Select Component Dimensions
        |
        v
Create Individual CAD Parts
        |
        v
Assemble Mechanical Components
        |
        v
Check Alignment and Clearance
        |
        v
Review Interference
        |
        v
Prepare Fabrication Drawings
        |
        v
Prototype Fabrication
        |
        v
Mechanical Testing
```

### CAD Verification

The CAD assembly should be checked for:

- Component interference.
- Motor shaft alignment.
- Sensor clearance.
- Enclosure accessibility.
- Cable routing.
- Solar panel clearance.
- Battery mounting space.
- Fastener accessibility.

The CAD model should use actual component dimensions wherever possible rather than approximate dimensions.

---

## 19. Prototype Fabrication

The first mechanical prototype should be simple and economical.

Its main purpose is to validate the arrangement of the sensor, motor, pole, and enclosure.

### Possible Fabrication Methods

- 3D printing.
- Sheet-metal fabrication.
- Drilling and fastening.
- Aluminium profile assembly.
- Acrylic fabrication.
- Standard mechanical brackets.

### Prototype Assembly Sequence

1. Prepare the base support.
2. Install the main pole.
3. Attach the electronics enclosure.
4. Install the motor mounting bracket.
5. Assemble the rotating platform.
6. Mount the distance sensor.
7. Route and secure the sensor wiring.
8. Install the solar panel frame if included.
9. Mount the antenna and alert indicators.
10. Check mechanical alignment.
11. Perform controlled movement tests.

The prototype should first be tested indoors or in a controlled environment before outdoor installation.

---

## 20. Mechanical Design Testing

The mechanical structure must be tested before field deployment.

### 20.1 Structural Stability Test

Check whether the pole and mounting brackets remain stable under the expected component load.

### 20.2 Rotation Test

Check whether the sensor assembly moves through the intended angular range without obstruction.

### 20.3 Alignment Test

Verify that the sensor maintains its intended orientation during scanning.

### 20.4 Cable Movement Test

Observe cable movement during repeated scanning cycles.

Check for twisting, pulling, abrasion, or interference.

### 20.5 Vibration Test

Check whether motor operation produces unwanted vibration or loosening.

### 20.6 Enclosure Test

Inspect the enclosure for suitable sealing, cable entry, and component accessibility.

### 20.7 Outdoor Exposure Test

Evaluate the mechanical assembly under controlled outdoor conditions.

Check for:

- Rain exposure.
- Dust accumulation.
- Temperature changes.
- Wind-induced movement.
- Corrosion.
- Fastener loosening.

Testing should be performed progressively and documented.

---

## 21. Maintenance and Repair

The mechanical structure should allow regular inspection and maintenance.

### Recommended Maintenance Activities

| Component | Maintenance Activity |
|---|---|
| Supporting Pole | Inspect corrosion and structural damage |
| Base Mounting | Check anchor bolts and stability |
| Sensor Bracket | Check alignment and fasteners |
| Motor Assembly | Inspect movement and mechanical wear |
| Bearings | Inspect according to bearing specifications |
| Solar Panel Frame | Check mounting and cleanliness |
| Electronics Enclosure | Inspect seals and cable glands |
| Battery Compartment | Inspect mounting and wiring |
| Antenna | Check mounting and cable condition |
| Cable System | Inspect abrasion and loose connections |

Maintenance intervals should be decided according to the actual installation environment and component manufacturer's recommendations.

---

## 22. Safety Considerations

Mechanical safety is essential during prototype development and field installation.

The following precautions should be considered:

1. Avoid sharp edges on fabricated components.
2. Secure all exposed mechanical fasteners.
3. Prevent accidental contact with rotating components.
4. Keep wiring away from moving mechanisms.
5. Ensure the pole is properly anchored.
6. Do not install the structure near overhead electrical lines.
7. Protect the battery from mechanical damage.
8. Use suitable tools and protective equipment during fabrication.
9. Ensure that the solar panel mounting frame is mechanically secure.
10. Provide safe access for maintenance.

The rotating mechanism should be guarded wherever a person could accidentally come into contact with moving parts.

---

## 23. Future Mechanical Improvements

The mechanical design can be improved as the project develops.

### 23.1 Improved Rotating Assembly

Develop a more accurate motor and encoder-based positioning system.

### 23.2 Modular Sensor Mounting

Create interchangeable brackets to support different sensors.

### 23.3 Advanced Weatherproof Enclosure

Use a suitable outdoor-rated enclosure with improved sealing and cable management.

### 23.4 Improved Pole Structure

Optimize the pole material, dimensions, and mounting arrangement based on structural calculations.

### 23.5 Integrated Solar Mounting

Develop a compact mounting frame that provides suitable solar panel orientation without obstructing the monitoring system.

### 23.6 Multi-Sensor Mechanical Platform

Provide mounting space for additional sensors and a future camera-based classification module.

### 23.7 Reduced Maintenance Design

Improve the rotating mechanism, bearing arrangement, and cable routing to reduce mechanical wear.

---

## 24. Current Development Status

The mechanical design of BhumiNetram is currently part of the proposed system architecture.

The initial development will focus on a small prototype consisting of a supporting structure, motor mounting bracket, rotating sensor platform, and electronics mounting arrangement.

CAD modelling and component selection will be carried out according to the actual dimensions and specifications of the selected hardware.

The final outdoor structure will be developed after evaluating the prototype's mechanical stability, scanning movement, power requirements, and environmental protection.

No final pole dimensions, structural load capacity, wind resistance, or weatherproof rating are claimed until the corresponding design calculations and tests have been completed.

---

## 25. Conclusion

The Mechanical Design provides the physical foundation of BhumiNetram.

It integrates the supporting pole, rotating sensor assembly, motor mechanism, solar panel frame, electronics enclosure, battery compartment, antenna, and cable-management system into a unified structure.

A carefully designed mechanical assembly is essential for maintaining sensor alignment, enabling reliable scanning, protecting electronic components, and supporting long-term operation in agricultural environments.

By combining appropriate material selection, structural stability, CAD modelling, controlled fabrication, and systematic testing, BhumiNetram can progress from a basic laboratory prototype towards a practical agricultural monitoring platform.

**BhumiNetram – Intelligent Eyes for Agricultural Protection.**

**रक्षति कृषिं सर्वदा।**