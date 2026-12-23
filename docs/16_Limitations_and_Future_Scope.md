# Limitations and Future Scope

## 1. Introduction

BhumiNetram is a proposed intelligent agricultural monitoring and crop-protection system designed to detect potential animal intrusions and provide timely alerts to farmers. The system aims to combine 360-degree environmental scanning, distance measurement, embedded processing, wireless communication and solar-powered operation.

Although the proposed architecture offers several possibilities for improving agricultural security, developing a reliable field-deployable system involves multiple technical, environmental, mechanical and economic challenges.

No electronic monitoring system can guarantee perfect detection under every field condition. Sensor performance can change due to weather, vegetation, terrain, object characteristics, power availability and communication conditions.

This document discusses the present limitations of the BhumiNetram concept and identifies possible improvements that can be explored during future development.

The purpose is to establish realistic engineering expectations and define a practical roadmap for transforming the proposed system into a reliable agricultural monitoring solution.

---

## 2. Current Development Limitations

BhumiNetram is being developed as an engineering prototype. Its complete hardware architecture, detection performance, power consumption and field reliability must be validated through practical experiments.

The following limitations are important during the initial development stages:

- Limited sensing range of low-cost sensors.
- Difficulty in identifying different types of animals.
- Possible blind spots during rotational scanning.
- Mechanical limitations of rotating sensor assemblies.
- Environmental interference.
- False detection and missed detection.
- Dependence on battery capacity and solar energy.
- Wireless communication limitations in rural areas.
- Installation and maintenance requirements.
- Cost constraints for large agricultural fields.

These limitations do not make the proposed system impractical. Instead, they identify the areas where engineering improvements and experimental validation are required.

---

## 3. Sensor Range Limitations

### 3.1 Limited Range of Ultrasonic Sensors

The initial prototype may use an HC-SR04 ultrasonic sensor for distance measurement.

This sensor is suitable for basic electronics experiments and short-range object detection. Its commonly specified measurement range is approximately 2 cm to 4 metres under suitable conditions.

However, this range may not be sufficient for monitoring large agricultural areas.

The performance of ultrasonic sensors can also be affected by:

- Temperature variations.
- Wind and environmental conditions.
- Object surface characteristics.
- Object orientation.
- Irregular or soft surfaces.
- Sensor mounting position.
- Interference from surrounding objects.

For these reasons, ultrasonic sensing is mainly suitable for the initial proof-of-concept prototype.

### 3.2 Future Improvement

Future versions may investigate alternative sensing technologies such as:

- Long-range LiDAR sensors.
- mmWave radar modules.
- Outdoor-rated distance sensors.
- Multi-sensor detection systems.
- Camera-assisted detection.

The final sensor should be selected according to actual detection range, field conditions, cost, power consumption and required accuracy.

---

## 4. Animal Identification Limitations

### 4.1 Object Detection Is Not Animal Classification

One of the most important limitations of the initial system is the difference between detecting an object and identifying what that object actually is.

A distance sensor can indicate that an object is present and estimate its distance.

However, it cannot reliably determine whether the detected object is:

- A cow.
- A buffalo.
- A nilgai.
- A wild boar.
- A dog.
- A human.
- A vehicle.
- Another moving object.

Therefore, distance measurement alone cannot provide reliable animal classification.

### 4.2 Future AI-Based Classification

A future version of BhumiNetram may integrate a camera and an AI-based computer vision model.

The proposed system could investigate:

- Object detection using YOLO-based models.
- Animal classification using deep learning.
- Human and animal differentiation.
- Detection of multiple animals.
- Identification of movement patterns.
- Classification confidence estimation.

An edge-processing platform such as an appropriate Raspberry Pi, NVIDIA Jetson or other embedded AI device could be evaluated.

The selected platform must be tested for processing speed, memory requirements, power consumption and outdoor operating conditions.

AI classification should be considered an advanced development objective rather than an existing capability of the basic sensor prototype.

---

## 5. 360-Degree Scanning Limitations

### 5.1 Mechanical Scanning Constraints

The proposed system uses a rotating sensor assembly to monitor different horizontal directions.

However, achieving reliable 360-degree scanning introduces several mechanical and electronic challenges.

A rotating mechanism may experience:

- Mechanical vibration.
- Motor positioning errors.
- Gear wear.
- Sensor misalignment.
- Backlash.
- Electrical noise.
- Increased power consumption.
- Continuous-operation reliability issues.

A basic servo motor such as the SG90 generally provides limited angular movement and is not designed to perform accurate continuous 360-degree positioning.

A continuous-rotation servo also does not automatically provide accurate angular feedback.

### 5.2 Scanning Blind Spots

Rotating a sensor does not guarantee complete environmental coverage.

Detection may be interrupted by:

- Trees.
- Tall crops.
- Agricultural equipment.
- Buildings.
- Uneven terrain.
- Fences.
- Other physical obstructions.

The sensor's field of view and scanning interval also affect coverage.

An object may enter and leave a monitored direction between two scanning cycles.

### 5.3 Future Improvement

Future versions may investigate:

- Stepper motors with position feedback.
- Geared motors with rotary encoders.
- Improved mechanical bearings.
- Position calibration systems.
- Multiple fixed sensors.
- Multiple monitoring poles.
- Adaptive scanning intervals.

A combination of rotational scanning and strategically placed fixed sensors may improve coverage.

Actual coverage must be established through field experiments rather than assumed from the theoretical scanning angle.

---

## 6. Environmental Limitations

Agricultural environments are significantly more challenging than controlled indoor environments.

A monitoring system installed outdoors must operate under changing environmental conditions.

### 6.1 Rain and Moisture

Rainwater and moisture may affect electronic components, connectors, circuit boards and mechanical assemblies.

Potential problems include:

- Corrosion.
- Short circuits.
- Sensor malfunction.
- Connector damage.
- Water accumulation.
- Reduced electrical reliability.

**Future improvement:**

Use appropriately rated weather-resistant enclosures, sealed connectors, protective cable routing and suitable mounting arrangements.

### 6.2 Dust and Soil Particles

Agricultural fields contain dust, soil particles and airborne debris.

Dust accumulation may affect sensor surfaces, rotating mechanisms and electronic enclosures.

**Future improvement:**

Use dust-resistant enclosures, protective sensor covers where compatible with sensing technology, and periodic cleaning procedures.

### 6.3 Temperature Variations

Outdoor electronic equipment may experience high daytime temperatures and low nighttime temperatures.

Temperature changes can affect:

- Battery performance.
- Sensor accuracy.
- Electronic component reliability.
- Solar charging performance.
- Mechanical alignment.

**Future improvement:**

Select components with suitable operating-temperature ratings and evaluate the system under realistic seasonal conditions.

### 6.4 Wind and Vegetation Movement

Moving leaves, branches and crops may generate unwanted detections.

This can increase false alerts, particularly when the system uses basic motion or distance-based detection.

**Future improvement:**

Investigate signal filtering, repeated detection confirmation, sensor fusion and AI-based classification.

---

## 7. False Detection and Missed Detection

### 7.1 False Detection

A false detection occurs when the system reports a potential intrusion even though no relevant threat is present.

Possible causes include:

- Moving vegetation.
- Birds.
- Small animals.
- Rain.
- Dust.
- Insects.
- Unwanted reflections.
- Sensor measurement noise.

Frequent false alerts can reduce farmer confidence in the system.

### 7.2 Missed Detection

A missed detection occurs when an actual object or animal enters the monitored area but the system fails to identify it.

Possible causes include:

- Objects outside the sensor's effective range.
- Physical obstructions.
- Weak or irregular sensor reflections.
- Gaps between scanning cycles.
- Incorrect sensor orientation.
- Temporary sensor failure.

### 7.3 Future Improvement

A more reliable detection algorithm may include:

1. Sensor measurement validation.
2. Median filtering.
3. Moving-average filtering.
4. Repeated detection confirmation.
5. Hysteresis-based zone transitions.
6. Multi-sensor validation.
7. Confidence-based event classification.
8. AI-assisted object identification.

The system should be evaluated using actual detection-rate and false-alert measurements.

---

## 8. Solar Power Limitations

BhumiNetram is designed with solar-powered operation in mind.

However, the availability of sunlight does not automatically guarantee uninterrupted operation.

The system may consume energy through:

- Microcontroller operation.
- Distance sensing.
- Rotational scanning.
- Wireless communication.
- Status indicators.
- Buzzer or siren activation.
- Optional camera and AI processing.

Motor movement and wireless transmission may introduce additional current requirements.

### 8.1 Weather Dependency

Solar energy production depends on:

- Solar irradiance.
- Cloud cover.
- Rainfall.
- Dust accumulation.
- Panel orientation.
- Shading.
- Seasonal variations.

During extended cloudy or rainy periods, solar charging may be insufficient to maintain the required battery charge.

### 8.2 Future Improvement

Possible improvements include:

- Proper solar panel sizing.
- MPPT-based charging.
- Energy-efficient microcontrollers.
- Sleep and wake-up modes.
- Adaptive scanning schedules.
- Low-power wireless communication.
- Battery-level monitoring.
- Intelligent load management.

Solar panel capacity and battery size must be calculated using measured power consumption and local operating conditions.

---

## 9. Battery Management Limitations

Battery reliability is essential for continuous operation.

A battery may experience reduced performance due to:

- Ageing.
- Temperature variations.
- Repeated charge-discharge cycles.
- Excessive discharge.
- Improper charging.
- Cell imbalance.
- Unexpected high-current loads.

An incorrectly selected battery may not provide sufficient autonomy during periods of low solar generation.

### Future Improvement

The battery-management architecture may be improved through:

- Voltage monitoring.
- Current monitoring.
- Temperature monitoring.
- State of Charge (SOC) estimation.
- State of Health (SOH) estimation.
- Cell balancing where applicable.
- Low-battery warnings.
- Automatic power-saving modes.
- Battery-health logging.

An appropriate independent Battery Management System must provide the required battery protection.

Microcontroller-based monitoring should supplement, not replace, the battery's essential protection circuitry.

---

## 10. Wireless Communication Limitations

Wireless communication is required to transfer detection events from monitoring poles to a central gateway or farmer-facing interface.

However, agricultural fields may not always have reliable internet or mobile network coverage.

### 10.1 Communication Challenges

Potential challenges include:

- Weak mobile network signals.
- Long distances between monitoring poles.
- Physical obstacles.
- Radio interference.
- Antenna positioning.
- Power consumption.
- Packet loss.
- Network outages.

### 10.2 LoRa Communication Limitation

LoRa can support long-range, low-power communication between compatible devices.

However, a LoRa monitoring node cannot normally send an internet notification directly to a farmer's smartphone without an appropriate receiving device or gateway.

A gateway with internet connectivity or another suitable communication arrangement is required.

### 10.3 Future Improvement

The proposed communication architecture may include:

- LoRa-based monitoring nodes.
- A central gateway.
- GSM or 4G connectivity.
- Cloud-based event storage.
- Mobile application notifications.
- Local event logging.
- Communication acknowledgement.
- Automatic retry mechanisms.
- Store-and-forward functionality.

A hybrid communication architecture may improve reliability in areas with inconsistent connectivity.

---

## 11. Mechanical and Structural Limitations

The monitoring unit must remain stable in an outdoor agricultural environment.

The pole and rotating assembly may experience:

- Wind pressure.
- Vibration.
- Rain exposure.
- Dust accumulation.
- Mechanical loosening.
- Accidental impact.
- Corrosion.
- Long-term material degradation.

The rotating sensor assembly must also maintain its alignment after repeated operation.

### Future Improvement

Possible mechanical improvements include:

- Weather-resistant mounting structures.
- Corrosion-resistant materials.
- Protective motor enclosures.
- Improved bearing systems.
- Stronger mounting brackets.
- Cable strain relief.
- Modular sensor mounting.
- Easy-access maintenance panels.

Mechanical design should balance structural strength, weight, installation cost and ease of maintenance.

---

## 12. Agricultural Field Coverage Limitations

The coverage of BhumiNetram depends on the actual geometry and characteristics of the agricultural field.

A single monitoring pole may not provide reliable coverage of an entire field.

The effective monitoring area depends on:

- Sensor range.
- Sensor field of view.
- Pole height.
- Crop height.
- Terrain.
- Physical obstacles.
- Sensor positioning.
- Scanning frequency.

### 12.1 Multiple Monitoring Units

Large or irregularly shaped fields may require multiple monitoring poles.

Each monitoring unit can observe a specific portion of the agricultural area.

A central gateway may collect detection events from different units.

### 12.2 Future Improvement

Future development may investigate:

- Multi-node field monitoring.
- Coverage mapping.
- Overlapping detection regions.
- Node-to-node communication.
- Centralized event management.
- Field-specific sensor placement.
- Detection-zone optimization.

The number and placement of monitoring poles must be determined through a field survey and practical coverage testing.

---

## 13. Cost and Affordability Limitations

Agricultural technology must remain economically practical for farmers.

The total system cost may increase due to:

- High-quality sensors.
- Solar panels.
- Rechargeable batteries.
- Charge controllers.
- Wireless modules.
- Mechanical structures.
- Weatherproof enclosures.
- AI processing hardware.
- Installation and maintenance.

A technically advanced system may not be useful if its overall cost is too high for the intended users.

### Future Improvement

Cost optimization may include:

- Selecting components according to actual requirements.
- Using modular hardware.
- Developing low-power circuits.
- Sharing a gateway between multiple poles.
- Using locally available materials.
- Optimizing battery capacity.
- Designing replaceable sensor modules.

The objective should be to achieve a suitable balance between reliability, performance, maintenance and affordability.

---

# 14. Future Scope of BhumiNetram

The long-term objective is to develop BhumiNetram into a more intelligent, reliable and scalable agricultural monitoring platform.

The following improvements represent possible future research and development directions.

## 14.1 AI-Based Animal Recognition

One major future direction is integrating artificial intelligence for identifying animals.

A camera-based computer vision system may be trained to recognize different categories of animals.

Potential classes may include:

- Cow.
- Buffalo.
- Nilgai.
- Wild boar.
- Dog.
- Human.
- Other relevant objects.

A trained model could provide classification results along with confidence scores.

This may help distinguish potentially harmful animal intrusions from ordinary environmental movement.

However, the model would require a representative dataset containing images from different lighting conditions, distances, angles and agricultural environments.

## 14.2 Advanced Sensor Fusion

Future versions may combine multiple sensing technologies.

Possible combinations include:

- LiDAR + camera.
- Radar + camera.
- Ultrasonic sensor + PIR sensor.
- Radar + LiDAR.
- Camera + environmental sensors.

Sensor fusion may help reduce dependence on a single sensing technology.

For example, radar may help detect movement while a camera provides visual information for object classification.

The final combination should be selected after evaluating accuracy, cost and power requirements.

## 14.3 Intelligent Threat Assessment

The current proposed danger-zone concept primarily uses distance-based conditions.

Future development may introduce a more advanced threat-assessment algorithm.

The system could consider:

- Distance from the monitoring unit.
- Direction of movement.
- Estimated movement speed.
- Persistence of detection.
- Object classification.
- Distance from a mapped crop boundary.
- Historical detection information.

This could help prioritize alerts according to the estimated risk.

For example, an object moving towards a vulnerable crop area may receive higher priority than an object moving away from it.

Such decisions would require reliable position references and validated tracking algorithms.

## 14.4 Predictive Intrusion Analysis

A future research direction is predicting potential intrusion patterns using historical detection information.

The system may analyse:

- Frequently observed entry regions.
- Time-based intrusion patterns.
- Repeated movement directions.
- Historical alert frequency.
- Seasonal changes in animal activity.

This information could help farmers understand which portions of their fields experience repeated intrusion attempts.

Predictive analysis must be treated as a statistical estimate, not a guarantee that an intrusion will occur.

## 14.5 Multi-Pole Intelligent Monitoring Network

Future BhumiNetram installations may use several monitoring units distributed across a large agricultural field.

Each unit could operate as an individual sensing node.

A possible architecture is:

**Monitoring Nodes → LoRa Network → Central Gateway → Internet → Farmer Dashboard**

The network could support:

- Individual node identification.
- Detection-event sharing.
- Battery-health reporting.
- Node communication monitoring.
- Centralized alert management.
- Field-level monitoring.

The objective is to develop a scalable architecture that can be expanded according to field size and monitoring requirements.

## 14.6 Mobile Application Development

A dedicated mobile application could improve the farmer's interaction with BhumiNetram.

Possible application features include:

- Real-time intrusion alerts.
- Monitoring-unit status.
- Battery-level information.
- Detection history.
- Danger-zone information.
- Approximate object direction.
- Field monitoring overview.
- System health notifications.

A future dashboard could display the status of multiple monitoring poles.

The application should be designed with simple navigation, clear language and low data consumption.

## 14.7 GPS and Field Mapping Integration

A future version may integrate GNSS/GPS modules for geographical positioning of monitoring units.

The system could maintain a digital representation of the agricultural field.

Possible features include:

- Monitoring-pole coordinates.
- Field boundary mapping.
- Node identification.
- Approximate detection location.
- Field coverage visualization.
- Event location history.

It is important to distinguish local distance-and-angle estimation from actual geographical positioning.

A single distance sensor and rotating mechanism cannot independently provide accurate global GPS coordinates.

Accurate field mapping requires suitable position references, orientation calibration and a defined coordinate system.

## 14.8 Edge AI Processing

Cloud-based AI processing may introduce communication delays and require continuous internet connectivity.

Future versions may investigate edge AI, where image processing and animal classification take place locally on the monitoring unit or a nearby gateway.

Potential advantages include:

- Reduced dependence on internet connectivity.
- Faster local classification.
- Lower volume of transmitted image data.
- Improved privacy.
- Local decision-making.

However, edge AI hardware may increase power consumption, processing requirements and overall system cost.

## 14.9 Adaptive Energy Management

Future versions may use intelligent energy-management algorithms.

The system could dynamically adjust its operation according to battery condition and available solar energy.

Possible features include:

- Adaptive scanning intervals.
- Low-power standby operation.
- Scheduled monitoring modes.
- Energy-aware wireless transmission.
- Battery-level-based operation.
- Solar charging-status monitoring.

For example, the system may reduce non-essential operations when the battery level becomes low while maintaining critical monitoring and alert functions.

## 14.10 Advanced Weather Monitoring

Environmental sensors may be added to monitor field conditions.

Possible parameters include:

- Temperature.
- Humidity.
- Rainfall.
- Light intensity.
- Battery enclosure temperature.

This information may help evaluate sensor performance and energy requirements under different environmental conditions.

It may also support future agricultural monitoring applications beyond animal intrusion detection.

## 14.11 Improved Alert Mechanisms

Future alert systems may support multiple warning methods.

These may include:

- Directional LED indicators.
- Local siren or buzzer.
- Mobile notifications.
- SMS alerts.
- Voice-based warnings.
- Gateway-based warning systems.

Warning intensity and activation conditions should be configurable.

Any deterrent mechanism should be non-lethal, legally appropriate and designed to avoid unnecessary disturbance to people, livestock and wildlife.

---

# 15. Future Research Opportunities

BhumiNetram also offers opportunities for undergraduate research and engineering experimentation.

Potential research areas include:

### 15.1 Low-Power Agricultural Monitoring

Research on reducing energy consumption in continuously operating outdoor sensing systems.

### 15.2 Sensor Fusion for Animal Intrusion Detection

Investigating how multiple sensor technologies can improve detection reliability.

### 15.3 AI-Based Wildlife Classification

Developing lightweight computer vision models for identifying animals in agricultural environments.

### 15.4 Adaptive 360-Degree Scanning

Designing scanning algorithms that dynamically adjust scan frequency according to detection activity.

### 15.5 LoRa-Based Agricultural Sensor Networks

Investigating reliable long-range communication between distributed monitoring poles.

### 15.6 Battery Health Monitoring

Exploring SOC and SOH estimation methods for solar-powered agricultural monitoring devices.

### 15.7 False-Alarm Reduction

Developing algorithms that distinguish relevant intrusions from environmental disturbances.

### 15.8 Field Coverage Optimization

Studying suitable monitoring-pole placement using field geometry, sensor characteristics and environmental obstacles.

### 15.9 Energy-Aware Embedded Intelligence

Investigating the trade-off between local AI processing, sensing frequency and battery autonomy.

---

# 16. Proposed Development Roadmap

BhumiNetram can be developed progressively through the following stages.

| Phase | Development Stage | Main Objective |
|---|---|---|
| Phase 1 | Basic Hardware Prototype | Demonstrate short-range object detection |
| Phase 2 | Rotational Scanning | Develop controlled directional scanning |
| Phase 3 | Distance and Zone Detection | Implement distance-based threat zones |
| Phase 4 | Solar Power Integration | Develop a solar-powered prototype |
| Phase 5 | Battery Management | Add battery monitoring and protection |
| Phase 6 | Wireless Communication | Transfer detection events to a gateway |
| Phase 7 | Outdoor Testing | Evaluate performance under field conditions |
| Phase 8 | Multi-Node Architecture | Investigate distributed monitoring |
| Phase 9 | AI Integration | Explore animal classification |
| Phase 10 | Mobile Application | Develop farmer-facing monitoring interface |

Each phase should be completed with appropriate testing and documentation before moving towards more advanced functionality.

---

# 17. Performance Improvements to Be Evaluated

Future versions should be evaluated using measurable engineering parameters.

| Parameter | Evaluation Objective |
|---|---|
| Detection Range | Measure reliable detection distance |
| Detection Accuracy | Evaluate correct detection performance |
| False Alert Rate | Measure unnecessary alerts |
| Missed Detection Rate | Measure undetected test events |
| Scanning Time | Measure the time required for a complete scan |
| Angular Accuracy | Evaluate actual sensor direction |
| Communication Reliability | Measure successful event delivery |
| Power Consumption | Measure energy used during operation |
| Battery Autonomy | Estimate and test operating duration |
| Solar Charging Performance | Evaluate energy generation and charging |
| Weather Resistance | Evaluate outdoor operating reliability |
| Mechanical Reliability | Test repeated scanning operation |

All performance claims should be supported by documented experiments.

---

# 18. Long-Term Vision

The long-term vision of BhumiNetram is to develop an intelligent and scalable agricultural protection platform that combines embedded electronics, renewable energy, sensor technologies, wireless communication and artificial intelligence.

The proposed platform may eventually support:

1. Continuous agricultural-area monitoring.
2. Direction-aware intrusion detection.
3. AI-assisted animal recognition.
4. Intelligent danger assessment.
5. Distributed monitoring networks.
6. Solar-powered autonomous operation.
7. Farmer-friendly mobile notifications.
8. Historical intrusion analysis.
9. Field coverage visualization.
10. Adaptive energy management.

The system should be developed with a focus on affordability, reliability, safety and practical usefulness for agricultural environments.

---

# 19. Conclusion

BhumiNetram represents an engineering approach towards addressing animal intrusion challenges in agricultural fields through intelligent sensing and monitoring.

The proposed architecture combines 360-degree scanning, distance detection, embedded processing, danger-zone evaluation, solar energy and wireless communication.

However, several limitations must be addressed before the system can be considered reliable for real-world agricultural deployment.

These include sensor range, animal classification, environmental interference, mechanical reliability, power management, wireless communication and field coverage.

The future development of BhumiNetram will focus on solving these challenges through practical experimentation, improved hardware design, intelligent algorithms and field-level validation.

The project is intended to evolve from a basic electronics prototype into a more advanced agricultural monitoring platform.

**BhumiNetram — Intelligent Eyes for Agricultural Protection.**

*रक्षति कृषिं सर्वदा*