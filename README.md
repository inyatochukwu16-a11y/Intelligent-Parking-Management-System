# Intelligent Parking Management System

An Arduino Uno-based embedded systems project demonstrating automated parking management through directional object detection, vehicle counting, capacity monitoring, and servo-controlled barrier operation.

## 1. Project Overview

The Intelligent Parking Management System monitors vehicle movement into and out of a small parking facility.

It uses an HC-SR04 ultrasonic sensor and an infrared obstacle-avoidance sensor to determine movement direction based on the order in which the sensors detect an approaching object.

The system maintains an occupancy count, displays parking availability, and controls a miniature servo-operated barrier.

The prototype supports a maximum parking capacity of five vehicles.

## System Block Diagram

![Intelligent Parking Management System Block Diagram](docs/system_block_diagram.png)

## Circuit Connection Diagram

![Intelligent Parking Management System Circuit Connection Diagram](docs/system_circuit_connection_diagram.png)

## 2. Key Features

- Directional vehicle movement detection.
- Automatic entry and exit counting.
- Five-space parking capacity management.
- Automatic servo-controlled barrier.
- Minimum three-second gate opening duration.
- Automatic gate closing after both sensors remain clear for one second.
- Real-time LCD occupancy display.
- Green and red parking status indicators.
- Audible alerts through a buzzer.
- Entry rejection when parking capacity is reached.

## 3. Hardware Requirements

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| IR Obstacle-Avoidance Sensor | 1 |
| SG90 Servo Motor | 1 |
| 16×2 I2C LCD | 1 |
| Green LED | 1 |
| Red LED | 1 |
| Buzzer | 1 |
| 220Ω Resistors | 2 |
| Breadboard | 1 |
| Jumper Wires | As required |

## 4. Working Principle

### 4.1 Vehicle Entry

When the HC-SR04 ultrasonic sensor detects an object before the IR sensor, the system identifies the movement as an entry event.

If parking capacity is available:
- The occupancy count increases.
- The servo barrier opens.
- The LCD updates the occupancy information.

If the parking facility is full, additional entry is rejected and an alert is activated.

### 4.2 Vehicle Exit

When the IR sensor detects an object before the HC-SR04 sensor, the system identifies the movement as an exit event.

If the occupancy count is above zero:
- The occupancy count decreases.
- The servo barrier opens.
- The LCD updates the occupancy information.

### 4.3 Barrier Operation

The servo-controlled barrier opens when a valid entry or exit event is recognised.

The barrier remains open for at least three seconds. It closes automatically after both detection sensors remain clear for one second.

### 4.4 Capacity Management

The maximum parking capacity is five vehicles.

- Available capacity: Green LED activated.
- Parking full: Red LED activated.
- Additional entry when full: Rejected.
- Vehicle exit: Remains permitted.

The buzzer provides audible alerts during relevant system events.

## 5. Pin Configuration

| Component | Arduino Pin |
|---|---|
| IR Sensor OUT | D2 |
| Green LED | D4 |
| Red LED | D5 |
| Servo Motor Signal | D6 |
| Buzzer | D7 |
| HC-SR04 TRIG | D9 |
| HC-SR04 ECHO | D10 |
| LCD SDA | A4 |
| LCD SCL | A5 |

## 6. Software Requirements

- Arduino IDE
- LiquidCrystal_I2C library
- Servo library (included with the Arduino IDE)

## 7. Installation and Setup

1. Clone or download this repository.
2. Open the firmware file located in `src/Intelligent_Parking_System/`.
3. Install the required `LiquidCrystal_I2C` library.
4. Connect the components according to the hardware connection guide.
5. Select Arduino Uno in the Arduino IDE.
6. Select the correct serial port.
7. Upload the firmware.
8. Open Serial Monitor at 9600 baud.

## 8. Project Structure

```text
Intelligent-Parking-Management-System/
│
├── README.md
│
├── src/
│   └── Intelligent_Parking_System/
│       └── Intelligent_Parking_System.ino
│
├── docs/
│   ├── system_architecture.md
│   └── hardware_connections.md
│
└── test_results/
    └── system_testing.md
```

## 9. Testing and Validation

The Version 2.1 prototype passed 15 documented functional test cases.

Tested features include:

- Ultrasonic and infrared sensor detection.
- Entry and exit recognition.
- Occupancy counting.
- Servo barrier operation.
- Minimum gate-open duration.
- Automatic gate closing.
- LCD and LED operation.
- Buzzer alerts.
- Maximum capacity enforcement.
- Entry rejection when parking is full.

See `test_results/system_testing.md` for the detailed testing report.

Testing was conducted on a tabletop prototype using simulated vehicle movement.

## 10. Limitations and Future Improvements

### Current Limitations

- Occupancy data resets when the Arduino restarts.
- No independent sensor is installed for each parking space.
- No dedicated gate obstruction-safety mechanism.
- Direction detection requires further validation with realistic vehicle-sized targets.
- The prototype has not been validated for real vehicle traffic.

### Potential Future Improvements

- EEPROM-based occupancy storage.
- Individual parking-space monitoring.
- IoT-based remote monitoring.
- Web-based parking dashboard.
- Improved vehicle detection and barrier safety.
- Historical parking data collection and analysis.

## 11. Safety Notice

This is an educational tabletop prototype. It is not certified or intended for controlling a real vehicle barrier.

Real-world deployment would require additional safety sensing, mechanical safeguards, suitable power arrangements, and extensive validation.

## 12. Author

Embedded Systems Engineering Portfolio Project.

**Technology:** Arduino, Embedded C++, Sensors and Automation.

Firmware Version: 2.1