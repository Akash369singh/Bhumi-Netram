# Wireless Communication System

## 1. Introduction

The Wireless Communication System is an important subsystem of BhumiNetram.

BhumiNetram is proposed as a solar-powered agricultural monitoring and crop-protection system that uses sensors and electronic monitoring units to detect possible intrusion activities around agricultural fields.

The monitoring pole may detect an object, estimate its distance, determine its approximate direction, and classify the event into predefined monitoring zones.

However, detecting an object is only one part of the complete system.

The detected information must also reach the farmer or a central monitoring unit so that appropriate action can be taken.

A wireless communication system provides this connectivity without requiring long physical communication cables between monitoring poles and remote monitoring locations.

It can support communication between:

- Individual monitoring poles.
- Central gateway units.
- Local monitoring stations.
- Farmer's mobile devices.
- Remote monitoring dashboards.

The communication architecture must be designed according to field size, distance between poles, availability of mobile networks, power consumption, terrain, and installation cost.

The primary objective is to develop a reliable communication arrangement that can transmit important intrusion alerts and battery-status information while consuming minimum electrical energy.

---

## 2. Objectives of Wireless Communication

The main objectives of the wireless communication subsystem are:

1. Establish wireless communication between monitoring units.
2. Transmit intrusion-detection information.
3. Send distance and direction information.
4. Communicate danger-zone status.
5. Transmit battery-status information.
6. Support communication with a central gateway.
7. Provide alerts to the farmer.
8. Reduce the need for long communication cables.
9. Support multiple monitoring poles.
10. Minimize communication-related power consumption.
11. Provide reliable communication in agricultural environments.
12. Support future IoT and remote-monitoring integration.

---

## 3. Why Does BhumiNetram Need Wireless Communication?

Agricultural fields can cover large areas, and monitoring poles may be installed at different locations.

Connecting every pole to a central controller using physical cables may increase installation complexity and maintenance requirements.

Wireless communication can provide a more flexible alternative.

For example, consider an agricultural field containing three monitoring poles.

Each pole independently monitors its surrounding area.

If one monitoring pole detects a possible intrusion, it can transmit the event information to a central gateway.

The gateway can process or forward the information to the farmer.

This arrangement can help the farmer understand:

- Which monitoring pole detected the event.
- Whether the event belongs to a caution or danger zone.
- The estimated distance of the detected object.
- The approximate direction of detection.
- Whether the monitoring pole has sufficient battery energy.

### Example

Suppose monitoring pole BN_NODE_02 detects an object inside its configured danger zone.

It generates an event containing:

- Node ID: BN_NODE_02
- Detection status: Danger
- Estimated distance: 4.5 metres
- Direction: 135 degrees
- Battery status: Normal

This information can be transmitted to the gateway and subsequently forwarded to the farmer.

The example values are illustrative and do not represent tested system performance.

---

## 4. Wireless Communication Technologies

Different wireless technologies are available for implementing BhumiNetram.

The major technologies considered are:

1. LoRa.
2. GSM and 4G LTE.
3. Wi-Fi.
4. Bluetooth.
5. ESP-NOW.
6. Cellular IoT technologies such as NB-IoT, where supported.

Each technology has different communication range, power requirements, network architecture, infrastructure requirements, and operating costs.

---

## 5. LoRa Communication

<AsyncImage query="LoRa SX1278 wireless RF transceiver module antenna electronics" aspectRatio="16:9" width="100%"/>

LoRa stands for Long Range.

It is a wireless communication technology designed for transmitting relatively small amounts of data over long distances with low power consumption under suitable operating conditions.

LoRa is particularly relevant to agricultural monitoring applications because monitoring poles may be distributed across a field.

### 5.1 Working Principle

LoRa uses Chirp Spread Spectrum (CSS) modulation.

It transmits information using chirp signals whose frequency changes over time.

The technology is designed to provide communication over longer distances than many conventional short-range wireless technologies.

Actual performance depends on:

- Transmit power.
- Antenna design.
- Antenna placement.
- Frequency band.
- Receiver sensitivity.
- Spreading factor.
- Bandwidth.
- Environmental interference.
- Obstacles and terrain.

### 5.2 LoRa Module

A LoRa communication module can be connected to the monitoring microcontroller.

Common development modules include:

- SX1276-based modules.
- SX1278-based modules.
- SX1262-based modules.

The module must support the legally permitted frequency band and regional radio requirements.

### 5.3 LoRa Communication Architecture

```mermaid
flowchart TD
    A[Monitoring Pole 1] --> D[LoRa Gateway]
    B[Monitoring Pole 2] --> D
    C[Monitoring Pole 3] --> D
    D --> E[Central Controller]
    E --> F[Internet or Cellular Connection]
    F --> G[Farmer Mobile Application]
```

In this architecture, each monitoring pole can send event information to a gateway.

The gateway collects the received information and forwards it through an available internet connection.

### 5.4 Advantages of LoRa

- Suitable for low-data-rate communication.
- Designed for long-range connectivity.
- Can operate with relatively low energy consumption.
- Useful for distributed monitoring units.
- Does not require a separate Wi-Fi network at every monitoring pole.
- Supports flexible field-network architectures.

### 5.5 Limitations of LoRa

- Not suitable for high-bandwidth video transmission.
- Actual range depends heavily on environmental conditions.
- Requires a compatible receiver or gateway.
- Network design and radio configuration require attention.
- Duty-cycle and transmit-power regulations may apply.
- LoRa alone does not automatically provide internet connectivity.

### 5.6 Role in BhumiNetram

LoRa is a strong candidate for communication between multiple monitoring poles and a central gateway.

It may be used to transmit:

- Intrusion alerts.
- Monitoring-pole identification.
- Approximate object direction.
- Estimated distance.
- Danger-zone information.
- Battery-status information.
- Device-health information.

---

## 6. LoRaWAN Communication

LoRa and LoRaWAN are related but different concepts.

**LoRa** refers to the physical wireless communication technology.

**LoRaWAN** is a communication protocol and network architecture built around LoRa radio technology.

LoRaWAN defines how end devices communicate with gateways and network servers.

### 6.1 LoRaWAN Architecture

```mermaid
flowchart TD
    A[BhumiNetram Node 1] --> D[LoRaWAN Gateway]
    B[BhumiNetram Node 2] --> D
    C[BhumiNetram Node 3] --> D
    D --> E[Network Server]
    E --> F[Application Server]
    F --> G[Farmer Dashboard]
    F --> H[Mobile Notification]
```

### 6.2 Main Components

**End Device:** Individual BhumiNetram monitoring pole.

**Gateway:** Receives radio transmissions from nearby devices and forwards them to the network infrastructure.

**Network Server:** Handles network-level operations such as device communication management.

**Application Server:** Processes application data and makes information available to the monitoring interface.

### 6.3 Advantages

- Supports multiple end devices.
- Provides a standardized network architecture.
- Supports device authentication and encryption mechanisms.
- Suitable for low-data-rate IoT applications.

### 6.4 Limitations

- Requires appropriate gateway and network infrastructure.
- Deployment and maintenance can be more complex than a basic point-to-point LoRa link.
- Availability of public LoRaWAN infrastructure varies by location.
- Network coverage and regional compatibility must be verified.

### 6.5 LoRa vs LoRaWAN

| Parameter | LoRa | LoRaWAN |
|---|---|---|
| Meaning | Radio communication technology | Network protocol and architecture |
| Primary function | Wireless data transmission | Organizes device communication |
| Gateway | Depends on implementation | Used in standard network architecture |
| Network server | Not inherently required | Part of standard architecture |
| Application | Custom point-to-point or network links | IoT device networks |

For the initial prototype, a basic LoRa point-to-point communication link may be simpler than deploying a complete LoRaWAN infrastructure.

---

## 7. GSM and 4G LTE Communication

<AsyncImage query="SIM7600 4G LTE cellular communication development module antenna" aspectRatio="16:9" width="100%"/>

GSM and 4G LTE are cellular communication technologies.

They allow electronic devices to communicate through mobile network infrastructure.

A monitoring pole equipped with a suitable cellular module can send information to a remote server or internet-based application.

### 7.1 Working Principle

A cellular communication module connects to an available mobile network using a supported SIM or equivalent network subscription.

The module can transmit data using supported communication methods such as:

- HTTP/HTTPS.
- MQTT.
- TCP/IP.
- UDP.

The exact protocols depend on the cellular module and its firmware.

### 7.2 Common Cellular Modules

Examples include:

- SIM800 series.
- SIM7600 series.
- A7670 series.
- Other compatible LTE modules.

Module selection must consider supported network bands and the mobile network technologies actually available at the installation location.

A 2G-only module should not be selected without verifying that suitable 2G service is available.

### 7.3 Cellular Communication Architecture

```mermaid
flowchart TD
    A[BhumiNetram Controller] --> B[Cellular Module]
    B --> C[Mobile Network]
    C --> D[Internet]
    D --> E[Cloud Server]
    E --> F[Farmer Mobile Application]
    E --> G[Web Dashboard]
```

### 7.4 Advantages

- Can provide direct internet connectivity.
- Can send information to remote servers.
- Supports communication over large geographical areas where network coverage exists.
- Can enable remote monitoring without a locally installed LoRa gateway.
- Supports mobile notifications through internet services.

### 7.5 Limitations

- Requires suitable mobile network coverage.
- May require a SIM and recurring data charges.
- Cellular modules can have relatively high peak-current requirements.
- Network availability may vary in rural areas.
- Antenna placement and power-supply design are important.

### 7.6 Role in BhumiNetram

Cellular communication may be used for sending important intrusion alerts directly to a remote server.

It may also be used as the internet backhaul for a central LoRa gateway.

A single cellular gateway can therefore connect multiple monitoring poles to the internet.

---

## 8. Wi-Fi Communication

<AsyncImage query="ESP32 WiFi development board microcontroller antenna" aspectRatio="16:9" width="100%"/>

Wi-Fi is a wireless networking technology commonly used for connecting electronic devices to local networks and the internet.

It is useful when an existing Wi-Fi access point or suitable network infrastructure is available.

### 8.1 Working Principle

An ESP32 or other Wi-Fi-enabled microcontroller connects to a wireless access point.

After establishing connectivity, the controller can communicate with:

- Local computers.
- Network servers.
- Cloud applications.
- Mobile devices on the same network.

### 8.2 Wi-Fi Architecture

```mermaid
flowchart TD
    A[BhumiNetram Controller] --> B[Wi-Fi Network]
    B --> C[Router or Access Point]
    C --> D[Internet]
    D --> E[Cloud Platform]
    E --> F[Farmer Dashboard]
```

### 8.3 Advantages

- Supports relatively high data rates.
- Widely available in residential and institutional environments.
- Supports common internet protocols.
- Useful for development and testing.
- Can support firmware updates and diagnostic data transfer.

### 8.4 Limitations

- Range depends on access-point placement and environmental conditions.
- Power consumption may be higher than some low-power IoT alternatives.
- Requires an existing network or suitable access point.
- May not be suitable for isolated agricultural fields.

### 8.5 Role in BhumiNetram

Wi-Fi may be used during prototype development and laboratory testing.

It may also be suitable for fields with reliable nearby Wi-Fi infrastructure.

For remote agricultural deployments, other communication options may be more practical.

---

## 9. Bluetooth Communication

<AsyncImage query="HC-05 Bluetooth serial communication module electronics" aspectRatio="16:9" width="100%"/>

Bluetooth is a short-range wireless communication technology.

It is commonly used for communication between electronic devices and mobile phones.

### 9.1 Working Principle

A Bluetooth module establishes a wireless connection with a compatible device.

The microcontroller can transmit selected information to a mobile phone or computer.

For example, an HC-05 module can provide serial Bluetooth communication with a compatible device.

Bluetooth Low Energy (BLE) is another option designed for low-power communication.

### 9.2 Advantages

- Suitable for short-range communication.
- Useful for local configuration.
- Can help during prototype testing.
- Does not require mobile network connectivity.
- BLE can support low-power applications.

### 9.3 Limitations

- Not designed to provide long-range field-wide coverage.
- Communication depends on device compatibility.
- Obstacles may reduce effective range.
- Conventional Bluetooth modules may consume unnecessary power if left continuously active.

### 9.4 Role in BhumiNetram

Bluetooth may be used for:

- Local device configuration.
- Reading diagnostic information.
- Testing the monitoring pole.
- Updating selected settings.
- Connecting to a nearby mobile device.

Bluetooth should not be treated as the primary communication technology for a large agricultural field without validating the required range.

---

## 10. ESP-NOW Communication

ESP-NOW is a connectionless communication protocol developed for compatible Espressif devices.

It allows supported ESP32-family devices to exchange data without requiring a conventional Wi-Fi access point.

### 10.1 Working Principle

Compatible devices communicate using Wi-Fi radio hardware and configured peer information.

This can be useful for communication between multiple nearby monitoring units.

### 10.2 Advantages

- Does not require a conventional Wi-Fi router.
- Supports direct device-to-device communication.
- Can be useful for local distributed prototypes.
- Suitable for relatively small data packets.

### 10.3 Limitations

- Requires compatible hardware.
- Range depends on radio and environmental conditions.
- Does not independently provide internet connectivity.
- Network size, reliability, and security must be considered.

### 10.4 Role in BhumiNetram

ESP-NOW may be evaluated for a prototype containing multiple ESP32-based monitoring poles.

It is an alternative for local communication when a LoRa-based architecture is unnecessary.

---

## 11. Wireless Technology Comparison

| Parameter | LoRa | GSM/4G | Wi-Fi | Bluetooth | ESP-NOW |
|---|---|---|---|---|---|
| Typical purpose | Long-range low-data-rate IoT | Cellular internet | Local networking | Short-range connectivity | ESP device networking |
| Internet access | Through gateway | Directly through mobile network | Through router | Not inherently | Not inherently |
| Power profile | Generally low | Can have high peak current | Moderate to high | Low to moderate, implementation-dependent | Implementation-dependent |
| Data rate | Low | High relative to LoRa | High | Depends on version | Depends on configuration |
| Infrastructure | Receiver/gateway | Mobile network | Access point/router | Compatible nearby device | Compatible ESP peers |
| Field application | Strong candidate | Strong candidate where coverage exists | Conditional | Local maintenance | Prototype networking |

No single technology is best in every situation.

The final selection should be based on the field environment, network availability, energy budget, installation cost, and communication requirements.

---

## 12. Proposed Wireless Communication Architecture

BhumiNetram may use a hybrid wireless architecture.

In this architecture, LoRa can provide communication between monitoring poles and a central gateway, while a cellular module can provide internet connectivity.

### 12.1 Proposed Architecture

```mermaid
flowchart TD
    A[Monitoring Pole 1] --> D[LoRa Communication]
    B[Monitoring Pole 2] --> D
    C[Monitoring Pole 3] --> D
    D --> E[Central Gateway]
    E --> F[4G LTE Module]
    F --> G[Internet]
    G --> H[Cloud Server]
    H --> I[Farmer Mobile Application]
    H --> J[Web Dashboard]
```

### 12.2 Explanation

**Monitoring Poles:** Detect possible intrusions and generate local event information.

**LoRa Communication:** Transmits compact event packets from the monitoring poles.

**Central Gateway:** Receives information from multiple poles.

**4G LTE Module:** Provides internet connectivity when cellular coverage is available.

**Cloud Server:** Stores, processes, and distributes monitoring information.

**Farmer Application:** Displays alerts and selected monitoring information.

This architecture separates local field communication from remote internet connectivity.

### 12.3 Alternative Architecture: Direct Cellular Communication

For a small deployment, every monitoring pole could use its own cellular communication module.

```mermaid
flowchart TD
    A[Monitoring Pole 1] --> D[Cellular Network]
    B[Monitoring Pole 2] --> D
    C[Monitoring Pole 3] --> D
    D --> E[Cloud Server]
    E --> F[Farmer Application]
```

This approach may simplify gateway design but increases the number of cellular modules, SIM subscriptions, and individual power requirements.

The final architecture will depend on the number of monitoring poles and deployment cost.

---

## 13. Communication Between Multiple Monitoring Poles

A distributed monitoring arrangement may contain multiple poles installed at different positions around an agricultural field.

Each monitoring pole should have a unique identification number.

For example:

- BN_NODE_01
- BN_NODE_02
- BN_NODE_03
- BN_NODE_04

The node ID helps identify the source of an event.

### 13.1 Node Responsibilities

Each node may:

1. Perform local sensing.
2. Process sensor measurements.
3. Identify possible intrusion events.
4. Estimate distance.
5. Determine approximate direction.
6. Assign a monitoring-zone status.
7. Generate a communication packet.
8. Transmit the packet to the gateway.
9. Report battery and device status.

### 13.2 Gateway Responsibilities

The gateway may:

1. Receive messages from monitoring poles.
2. Identify the transmitting node.
3. Validate received packets.
4. Record event information.
5. Forward important alerts.
6. Monitor node connectivity.
7. Provide data to the remote server.

The gateway should not assume that every monitoring node is always connected.

---

## 14. Communication Data Packet Structure

A standardized data packet makes it easier to transmit and process information.

An intrusion event may contain the following fields:

| Field | Description |
|---|---|
| Node ID | Unique monitoring-pole identifier |
| Event ID | Unique event reference |
| Timestamp | Event-generation time |
| Detection status | Object detected or no detection |
| Distance | Estimated object distance |
| Direction | Approximate detection angle |
| Zone | Safe, caution, or danger |
| Battery SOC | Estimated battery charge |
| Signal information | Available communication-quality data |
| Device status | Normal, warning, or fault |

### Example JSON Packet

```json
{
  "node_id": "BN_NODE_02",
  "event_id": "BN_EVENT_00021",
  "timestamp": "2026-12-22T18:30:00Z",
  "detection": {
    "status": "object_detected",
    "distance_m": 4.5,
    "direction_deg": 135,
    "zone": "danger"
  },
  "battery": {
    "soc_percent": 78,
    "status": "normal"
  },
  "device_status": "normal"
}
```

The values are illustrative.

The timestamp must be generated using a valid clock or synchronized time source. The example does not represent an actual detected event.

For constrained LoRa links, the final implementation may use a compact binary packet instead of JSON to reduce transmission overhead.

---

## 15. Communication Protocols

Wireless communication technologies provide the radio link, but application protocols determine how information is exchanged between devices and software systems.

The following protocols may be considered.

### 15.1 UART

UART is a serial communication interface commonly used between microcontrollers and communication modules.

It may be used for:

- Configuring LoRa modules.
- Communicating with cellular modules.
- Reading module status.
- Transmitting event data.

UART requires compatible voltage levels and baud-rate settings.

### 15.2 I2C

I2C is a serial communication protocol used for connecting compatible devices over a shared bus.

It may be useful for communication between a microcontroller and selected sensor or monitoring ICs.

It is not itself a wireless communication protocol.

### 15.3 SPI

SPI is a synchronous serial interface commonly used by radio transceiver modules.

Many LoRa modules use SPI to communicate with the main microcontroller.

### 15.4 MQTT

MQTT is a lightweight messaging protocol commonly used in IoT applications.

It uses a publish-subscribe architecture.

For example:

- A monitoring pole publishes an intrusion event.
- A server or application subscribes to intrusion events.
- The subscriber receives the published information through the MQTT broker.

### MQTT Architecture

```mermaid
flowchart TD
    A[BhumiNetram Node] --> B[Gateway or Internet]
    B --> C[MQTT Broker]
    C --> D[Farmer Dashboard]
    C --> E[Alert Service]
    C --> F[Data Storage]
```

MQTT can be useful for communication between the gateway, cloud server, and monitoring application.

### 15.5 HTTP and HTTPS

HTTP and HTTPS can be used for transmitting information to web servers.

HTTPS provides encrypted communication using TLS.

They may be used for:

- Sending intrusion events.
- Uploading battery information.
- Retrieving device settings.
- Communicating with a web application.

### 15.6 Protocol Selection

The final protocol selection should consider:

- Available memory.
- Network bandwidth.
- Power consumption.
- Security requirements.
- Reliability.
- Server compatibility.
- Implementation complexity.

---

## 16. Farmer Alert and Notification System

The final purpose of communication is to make important monitoring information available to the farmer.

The system may provide different notification methods.

### 16.1 Mobile Application Notification

A mobile application may display:

- Intrusion alert.
- Monitoring-pole ID.
- Detection direction.
- Estimated distance.
- Danger-zone status.
- Battery status.

### 16.2 SMS Notification

SMS may be used through a compatible cellular module or a server-based messaging service.

It can provide a simple text-based alert when the required network and service are available.

### 16.3 Internet-Based Push Notification

A cloud-connected application may use push notifications to inform the farmer about important events.

This requires internet connectivity and an appropriate notification service.

### 16.4 Web Dashboard

A web dashboard may display:

- Monitoring-pole status.
- Recent intrusion events.
- Battery information.
- Communication status.
- Event history.
- Device faults.

### Example Alert Message

```text
BHUMINETRAM ALERT

Monitoring Pole: BN_NODE_02
Status: DANGER
Object Detected: Yes
Estimated Distance: 4.5 m
Direction: 135 degrees
Battery Status: NORMAL

Please check the reported field location.
```

This is an illustrative notification format.

A distance sensor alone cannot identify whether the detected object is a human, cow, nilgai, or wild boar. Object classification requires suitable additional sensing and processing.

---

## 17. Communication Reliability

Reliable communication is important because an intrusion alert may be useful only if it reaches the intended destination in time.

However, wireless networks may experience temporary interruptions.

Possible causes include:

- Weak signal strength.
- Physical obstacles.
- Antenna problems.
- Electrical noise.
- Network congestion.
- Gateway failure.
- Mobile network outages.
- Power-supply instability.

### 17.1 Message Acknowledgement

A communication system may use acknowledgement messages to confirm that a packet has been received.

For example:

1. A monitoring pole sends an intrusion alert.
2. The gateway receives the alert.
3. The gateway sends an acknowledgement.
4. The monitoring pole records successful delivery.

If acknowledgement is not received, the node may retry according to a defined retry policy.

### 17.2 Retry Mechanism

A retry mechanism can improve delivery reliability.

However, repeated transmissions must be limited to prevent unnecessary energy consumption and radio congestion.

### 17.3 Duplicate Message Handling

A unique event ID can help the gateway identify duplicate messages.

This is useful when a node retransmits an event because an acknowledgement was lost.

### 17.4 Store-and-Forward Mechanism

When internet connectivity is unavailable, a gateway may temporarily store received events.

Once connectivity returns, the gateway can forward stored events to the remote server.

The storage capacity and event-retention policy must be defined.

### 17.5 Node Health Monitoring

Each monitoring pole may periodically transmit a small heartbeat message.

The gateway can use these messages to estimate whether a node is communicating normally.

A missing heartbeat does not always mean the node has failed; it may also indicate temporary communication interference.

---

## 18. Wireless Communication Security

BhumiNetram may transmit information about agricultural-field activity and device conditions.

Therefore, communication security should be considered during system development.

Important security measures include:

1. Unique device identification.
2. Authentication of connected devices.
3. Encryption of sensitive communication.
4. Secure key management.
5. Protection against unauthorized configuration.
6. Validation of incoming messages.
7. Secure gateway access.
8. Protected server communication.
9. Secure firmware-update mechanisms.
10. Logging of important security events.

For LoRaWAN, the standard provides security mechanisms that should be configured correctly.

For custom LoRa communication, encryption and authentication must be designed and implemented separately.

For internet communication, HTTPS and appropriately secured MQTT connections may be considered.

Security keys should not be hardcoded into publicly accessible source-code repositories.

---

## 19. Antenna Selection and Placement

The antenna is an important part of wireless communication performance.

A suitable radio module can still perform poorly if its antenna is incorrectly selected or installed.

### 19.1 Antenna Selection

Antenna selection should consider:

- Operating frequency.
- Antenna impedance.
- Connector compatibility.
- Gain.
- Polarization.
- Environmental protection.
- Installation position.

### 19.2 Antenna Placement

The antenna should be installed in a suitable position where unnecessary obstructions are minimized.

The enclosure and mounting arrangement should not significantly obstruct radio transmission.

For outdoor deployment, suitable weather-resistant antenna arrangements should be used.

### 19.3 Frequency Compatibility

The selected antenna must match the radio module's operating frequency.

The final frequency band must comply with applicable Indian wireless regulations and equipment requirements.

---

## 20. Communication Power Consumption

BhumiNetram is intended to operate using solar energy and rechargeable battery storage.

Therefore, communication power consumption must be considered during system design.

Different wireless technologies have different power requirements.

Cellular modules may draw substantial peak current during network registration and transmission.

LoRa modules may have relatively low average energy requirements for short, infrequent messages, but transmit power and transmission settings still affect consumption.

### 20.1 Power Calculation

\[
P=V\times I
\]

Where:

- P = Electrical power.
- V = Operating voltage.
- I = Current.

Energy consumption is:

\[
E=P\times t
\]

Where:

- E = Energy in Wh.
- P = Power in W.
- t = Operating time in hours.

### 20.2 Communication Energy Optimization

The system may reduce energy consumption through:

- Sending event-based messages.
- Avoiding unnecessary transmissions.
- Using suitable sleep modes.
- Optimizing heartbeat intervals.
- Reducing repeated messages.
- Using efficient packet formats.
- Switching off non-essential communication hardware when appropriate.

Communication optimization must not prevent the delivery of important safety-related alerts.

---

## 21. Rural Connectivity Challenges

Agricultural environments may have limited or inconsistent network infrastructure.

BhumiNetram must consider practical field conditions.

### Major Challenges

**1. Weak Mobile Network Coverage**

Some agricultural areas may have poor cellular connectivity.

**2. Long Distances Between Monitoring Poles**

Radio communication may become difficult when monitoring poles are separated by large distances.

**3. Physical Obstacles**

Trees, buildings, terrain, and other obstacles may affect radio propagation.

**4. Power Limitations**

Communication modules must operate within the available battery and solar-energy budget.

**5. Weather Conditions**

Outdoor temperature, moisture, and environmental exposure can affect equipment reliability.

**6. Network Infrastructure Cost**

Installing gateways and maintaining mobile subscriptions may increase deployment cost.

### Proposed Solutions

- Evaluate LoRa for local field communication.
- Use suitable antenna placement.
- Test actual communication coverage.
- Use a central gateway where appropriate.
- Select cellular connectivity according to local network availability.
- Store important events when internet connectivity is temporarily unavailable.
- Optimize communication intervals to reduce power consumption.

No fixed communication range should be assumed without practical testing at the deployment location.

---

## 22. Proposed Communication Development Phases

The wireless communication subsystem will be developed in stages.

### Phase 1: Basic Wireless Prototype

**Objective:** Establish communication between two electronic devices.

Possible hardware:

- Two compatible ESP32 boards or microcontrollers.
- A suitable communication module.
- Power supply.
- Basic testing software.

Tasks:

1. Establish a wireless connection.
2. Transmit a sample message.
3. Receive the message.
4. Validate the received data.
5. Record communication performance.

### Phase 2: LoRa-Based Monitoring

**Objective:** Establish communication between a monitoring pole and a gateway.

Tasks:

1. Connect the LoRa module to the monitoring controller.
2. Configure compatible radio parameters.
3. Transmit detection information.
4. Receive data at the gateway.
5. Test communication reliability.
6. Measure energy consumption.

### Phase 3: Multiple Monitoring Nodes

**Objective:** Support multiple BhumiNetram monitoring poles.

Tasks:

1. Assign unique node IDs.
2. Establish communication with multiple nodes.
3. Implement event identification.
4. Handle duplicate messages.
5. Monitor node connectivity.
6. Evaluate packet-delivery reliability.

### Phase 4: Internet Connectivity

**Objective:** Connect the gateway to a remote server.

Tasks:

1. Integrate a suitable cellular or Wi-Fi connection.
2. Establish internet connectivity.
3. Configure a suitable communication protocol.
4. Upload monitoring events.
5. Validate server responses.

### Phase 5: Farmer Notification System

**Objective:** Make monitoring information accessible to the farmer.

Tasks:

1. Develop an event-processing service.
2. Create an alert format.
3. Integrate mobile notifications or SMS.
4. Develop a monitoring dashboard.
5. Test notification delivery.

### Phase 6: Field Testing

**Objective:** Evaluate the communication subsystem in an agricultural environment.

Tasks:

1. Install monitoring nodes at selected test locations.
2. Measure communication reliability.
3. Evaluate signal quality.
4. Test gateway connectivity.
5. Measure energy consumption.
6. Record communication failures.
7. Improve antenna placement and network configuration.

---

## 23. Performance Evaluation Parameters

The communication subsystem should be evaluated using measurable performance parameters.

| Parameter | Purpose |
|---|---|
| Packet Delivery Ratio | Measures the percentage of successfully received packets |
| Packet Loss | Measures unsuccessful packet delivery |
| Latency | Measures communication delay |
| RSSI | Indicates received signal strength |
| SNR | Indicates signal quality relative to noise |
| Communication Range | Evaluates achievable communication distance |
| Power Consumption | Measures communication energy requirements |
| Reconnection Time | Measures recovery after a communication interruption |
| Node Availability | Evaluates communication availability of monitoring poles |

### Packet Delivery Ratio

\[
PDR(\%)=
\frac{\text{Packets Received}}
{\text{Packets Transmitted}}
\times100
\]

### Packet Loss

\[
Packet\ Loss(\%)=100-PDR
\]

### Example

Suppose a monitoring node transmits 100 packets and the gateway successfully receives 95 packets.

\[
PDR=\frac{95}{100}\times100
\]

\[
PDR=95\%
\]

This is an illustrative calculation, not a measured BhumiNetram result.

---

## 24. Future Improvements

Future versions of the BhumiNetram communication subsystem may include:

1. Advanced LoRaWAN networking.
2. Multiple gateway support.
3. Improved network reliability.
4. Remote firmware updates.
5. Secure device provisioning.
6. Advanced IoT dashboards.
7. Cloud-based event analytics.
8. Intelligent communication scheduling.
9. Automatic gateway-health monitoring.
10. Integration with mobile applications.
11. Communication fault prediction.
12. Hybrid LoRa and cellular connectivity.

An advanced research direction may explore energy-aware communication scheduling based on battery SOC, event priority, and network availability.

---

## 25. Current Development Status

The wireless communication subsystem is currently in the conceptual design and engineering-planning stage.

LoRa is being considered as a candidate technology for communication between multiple monitoring poles and a central gateway.

GSM/4G LTE may be evaluated for internet connectivity and remote notification delivery.

Wi-Fi, Bluetooth, and ESP-NOW may be considered for prototype development, local configuration, and testing.

The final communication technology will be selected after evaluating:

- Required communication distance.
- Number of monitoring poles.
- Local network availability.
- Power consumption.
- Hardware cost.
- Antenna requirements.
- Communication reliability.
- Applicable radio regulations.

No unverified communication range, delivery rate, or field-coverage performance is claimed.

---

## 26. Conclusion

The Wireless Communication System is an essential component of BhumiNetram because it connects local monitoring activities with remote monitoring and farmer notification systems.

Through suitable wireless technologies, multiple monitoring poles can exchange detection information with a central gateway.

LoRa provides a promising option for low-data-rate field communication, while GSM/4G LTE can provide remote internet connectivity where mobile coverage is available.

Wi-Fi, Bluetooth, and ESP-NOW may also support prototype development and local communication.

A carefully designed communication architecture can help BhumiNetram transmit intrusion alerts, battery information, device status, and other important monitoring data.

The final system must prioritize communication reliability, low power consumption, security, and practical deployment requirements.

**BhumiNetram — Intelligent Eyes for Agricultural Protection.**

*रक्षति कृषिं सर्वदा।*