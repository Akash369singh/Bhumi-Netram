# BhumiNetram – Wireless Communication System

## 1. Introduction

The `communication/` directory contains the documentation and future software implementation of wireless communication technologies used in the BhumiNetram agricultural monitoring and crop-protection system.

The communication system is intended to connect distributed monitoring units, transmit intrusion detection events, communicate with a central gateway, and deliver important alerts to farmers.

BhumiNetram is designed with the possibility of deploying multiple monitoring poles across agricultural fields. Therefore, reliable and energy-efficient communication is an important part of its proposed architecture.

## 2. Objectives

The communication system aims to:

- Transmit sensor detection information between monitoring units.
- Support communication between multiple monitoring poles.
- Send intrusion alerts to a central monitoring gateway.
- Provide farmers with timely detection notifications.
- Monitor the operational status of remote units.
- Support low-power wireless communication.
- Maintain reliable communication under rural deployment conditions.

## 3. Communication Architecture

The proposed communication architecture consists of three primary levels.

### 3.1 Monitoring Unit

Each monitoring unit collects information from its connected sensors and processes detection events.

Information may include:

- Monitoring unit identification.
- Approximate scanning direction.
- Measured object distance.
- Detection zone.
- Event timestamp.
- Battery status.
- Sensor and system health.

### 3.2 Central Gateway

A central gateway may receive messages from multiple monitoring units.

Its responsibilities may include:

- Collecting detection events.
- Identifying the transmitting monitoring unit.
- Forwarding important alerts.
- Maintaining monitoring information.
- Connecting the field network to an internet-based service.

### 3.3 Farmer Notification Interface

The farmer notification interface is intended to display important information, including:

- Intrusion warning.
- Detection distance.
- Approximate direction.
- Monitoring unit identification.
- Battery condition.
- Communication status.

A mobile application or web dashboard may be developed in a future phase.

## 4. Proposed Communication Technologies

### 4.1 LoRa

LoRa is a low-power, long-range wireless communication technology.

Potential applications in BhumiNetram include:

- Communication between monitoring poles.
- Transmission of sensor detection events.
- Battery and system-status reporting.
- Communication with a central gateway.

LoRa is a suitable candidate for studying communication between distributed agricultural monitoring units.

However, actual communication range depends on antenna design, terrain, interference, installation height, radio settings, and local regulatory requirements.

**Important:** LoRa does not directly send notifications to an ordinary smartphone. A suitable gateway or another compatible receiving system is required.

### 4.2 GSM / 4G

GSM and 4G communication modules may provide cellular connectivity.

Potential applications include:

- Sending alerts through an internet service.
- Communicating with a remote server.
- Sending SMS notifications where supported.
- Uploading monitoring information.

Cellular communication requires suitable network coverage, a compatible module, a SIM subscription where applicable, and sufficient power.

### 4.3 Wi-Fi

Wi-Fi may be useful for:

- Local configuration.
- Monitoring during prototype development.
- Communication with a nearby gateway.
- Testing sensor-data transmission.

Its practical range and power requirements must be considered before field deployment.

### 4.4 Bluetooth

Bluetooth may support short-range configuration and testing.

Potential applications include:

- Local monitoring.
- Initial device configuration.
- Short-range debugging.

Bluetooth is not proposed as the primary long-range agricultural field communication method.

## 5. Proposed Communication Flow

```text
Monitoring Unit 1 ──┐
                    │
Monitoring Unit 2 ──┼── LoRa ── Central Gateway
                    │                 │
Monitoring Unit 3 ──┘                 │
                                      ▼
                                  4G / Internet
                                      │
                                      ▼
                               Remote Server
                                      │
                                      ▼
                             Farmer Notification
```

This is a proposed future architecture, not an already implemented network.

## 6. Detection Event Data

The monitoring units may transmit structured information in JSON format.

Example:

```json
{
  "project": "BhumiNetram",
  "node_id": "BN_NODE_01",
  "event_type": "OBJECT_DETECTED",
  "distance_cm": 85,
  "servo_angle_deg": 90,
  "detection_zone": "DANGER",
  "battery_status": "NORMAL"
}
```

The values above are illustrative. The actual communication protocol and data fields will be finalized during implementation.

## 7. Communication Reliability

Agricultural environments may present communication challenges such as:

- Long distances between monitoring units.
- Trees and vegetation.
- Physical obstructions.
- Radio interference.
- Unstable cellular connectivity.
- Limited electrical energy availability.

Future implementations should consider:

- Message acknowledgement.
- Controlled retransmission.
- Duplicate message handling.
- Device identification.
- Communication timeout detection.
- Local event storage during network failure.
- Low-power transmission scheduling.

## 8. Power Consumption Considerations

Wireless modules consume electrical energy during transmission, reception, and standby operation.

The communication architecture should therefore consider:

- Transmission frequency.
- Radio operating mode.
- Sleep and wake-up scheduling.
- Peak current requirements.
- Battery capacity.
- Solar charging availability.

Frequent transmission of unnecessary sensor data should be avoided.

Important detection events may receive higher communication priority than routine status messages.

## 9. Software Development Plan

Communication software will be developed in stages.

### Stage 1 – Local Serial Communication

Use Arduino Serial Monitor for initial debugging and sensor-data inspection.

### Stage 2 – Short-Range Wireless Testing

Study and test suitable wireless modules.

### Stage 3 – LoRa Communication

Develop transmitter and receiver programs for monitoring-unit communication.

### Stage 4 – Gateway Integration

Develop a gateway capable of collecting messages from multiple monitoring units.

### Stage 5 – Remote Notification

Explore cellular or internet-based notification services.

### Stage 6 – Multi-Node Integration

Integrate multiple monitoring units and evaluate communication reliability.

## 10. Security Considerations

Future communication implementations should consider:

- Unique device identification.
- Message validation.
- Authentication where supported.
- Secure internet communication.
- Protection against unauthorized configuration.
- Prevention of duplicate or malformed event processing.

Sensitive farmer information should not be transmitted unnecessarily.

## 11. Testing and Validation

Communication modules should be evaluated using measurable parameters:

| Parameter | Purpose |
|---|---|
| Communication Range | Evaluate practical coverage |
| Packet Delivery Rate | Measure successful message delivery |
| Latency | Measure alert transmission delay |
| Power Consumption | Evaluate energy requirements |
| Reconnection Time | Evaluate recovery after disconnection |
| Packet Loss | Identify communication reliability issues |

Testing should be conducted in controlled conditions before field deployment.

## 12. Current Development Status

The communication architecture is currently at the planning and documentation stage.

The initial Arduino prototype operates locally and does not yet provide LoRa, GSM, Wi-Fi, cloud connectivity, or mobile notifications.

These capabilities will be implemented and tested in future development phases.

## 13. Future Scope

Potential improvements include:

- LoRa-based multi-node communication.
- Centralized monitoring gateway.
- GSM/4G-based remote alerts.
- Farmer mobile application.
- Web-based monitoring dashboard.
- Remote battery-health reporting.
- Communication failure notifications.
- Secure and energy-efficient data transmission.

## 14. Conclusion

The wireless communication system is an important proposed extension of BhumiNetram. It can help transform individual monitoring units into a coordinated agricultural monitoring network.

A modular communication architecture will allow different technologies to be evaluated according to cost, energy consumption, network availability, and deployment requirements.

---

**Project:** BhumiNetram

**Module:** Wireless Communication

**Primary Focus:** LoRa, GSM/4G, Wi-Fi and Multi-Node Networking

**Development Status:** Planned

*रक्षति कृषिं सर्वदा*