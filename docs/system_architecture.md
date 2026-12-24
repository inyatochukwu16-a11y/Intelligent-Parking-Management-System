# System Architecture — Intelligent Parking Management System

## 1. Introduction

The Intelligent Parking Management System is an Arduino Uno-based embedded system designed to monitor vehicle movement into and out of a small parking facility.

The prototype uses an ultrasonic sensor and an infrared obstacle-avoidance sensor to determine movement direction, maintain parking occupancy records, and control a miniature automated barrier.

The system supports a maximum parking capacity of five vehicles.

## 2. System Components

The system consists of the following major components:

### Input Components
- **HC-SR04 Ultrasonic Sensor:** Detects objects using ultrasonic distance measurement.
- **IR Obstacle-Avoidance Sensor:** Detects objects passing through its detection area.

### Processing Unit
- **Arduino Uno:** Main microcontroller responsible for sensor processing, direction detection, occupancy management and system control.

### Output Components
- **SG90 Servo Motor:** Controls the miniature parking barrier.
- **16×2 I2C LCD:** Displays parking occupancy, available spaces and system messages.
- **Green LED:** Indicates that parking spaces are available.
- **Red LED:** Indicates that the parking facility is full.
- **Buzzer:** Provides audible alerts.

### Supporting Components
- Breadboard.
- Jumper wires.
- Power connections.

## 3. System Architecture

The Arduino Uno serves as the central processing unit.

The HC-SR04 and IR sensors provide input signals to the microcontroller. The Arduino processes the order in which the sensors detect an object to determine the direction of movement.

Based on the detected movement, the microcontroller updates the occupancy count and controls the output components.

### Functional Block Diagram

```text
             INPUT SECTION
        +---------------------+
        |                     |
        |  HC-SR04 SENSOR     |
        |                     |
        +----------+----------+
                   |
                   |
                   v
        +---------------------+
        |                     |
        |    ARDUINO UNO      | <------ IR SENSOR
        |                     |
        |  Direction Detection|
        |  Occupancy Counting |
        |  Capacity Management|
        |  Barrier Control    |
        |                     |
        +----------+----------+
                   |
          OUTPUT SECTION
                   |
        +----------+----------+
        |          |          |
        v          v          v
     +------+  +--------+  +--------+
     | LCD  |  | LEDs   |  | Buzzer |
     +------+  +--------+  +--------+
                   |
                   |
                   v
              +----------+
              |  SERVO   |
              |  MOTOR   |
              +----------+
                   |
                   v
             MINIATURE GATE
```

The LCD, LEDs, buzzer and servo motor are independently controlled output devices connected to the Arduino Uno.

## 4. Direction Detection

The system determines vehicle direction using the order in which the two sensors detect an object.

### 4.1 Vehicle Entry

1. The HC-SR04 detects an approaching object first.
2. The IR sensor detects the object second.
3. The Arduino identifies the movement as an entry event.
4. The occupancy count increases by one, provided capacity is available.
5. The barrier opens.

If the parking facility is full, the entry request is rejected.

### 4.2 Vehicle Exit

1. The IR sensor detects an object first.
2. The HC-SR04 detects the object second.
3. The Arduino identifies the movement as an exit event.
4. The occupancy count decreases by one, provided the count is above zero.
5. The barrier opens.

## 5. Parking Capacity Management

The parking facility has a maximum capacity of five vehicles.

Available spaces are calculated using:

**Available Spaces = Maximum Capacity − Occupied Spaces**

When all five spaces are occupied:

- The LCD displays a parking-full message.
- The green LED switches off.
- The red LED switches on.
- Additional entry requests are denied.
- The occupancy count cannot exceed five.
- Vehicle exit remains permitted.

When parking spaces become available again, the system updates the indicators accordingly.

## 6. Automated Barrier Control

The SG90 servo motor controls the miniature parking barrier.

The barrier operates according to the following conditions:

- The barrier remains closed during normal standby.
- A valid entry or exit event commands the servo to open.
- The gate remains open for at least three seconds.
- Both sensors must remain clear for one second before the gate closes automatically.

This arrangement demonstrates basic automated barrier control using sensor feedback.

## 7. Firmware Design

The firmware coordinates sensor detection, direction recognition, occupancy counting and barrier operation.

The documented control states are:

1. `WAITING_FOR_VEHICLE`
2. `WAITING_FOR_SECOND_SENSOR`
3. `WAITING_FOR_CLEAR`

These states represent the stages of the sensor detection sequence and help prevent repeated vehicle counting while a detection event is being processed.

## 8. System Limitations

This implementation is a functional tabletop prototype.

The current design has the following limitations:

- Occupancy data is not permanently stored and resets when the Arduino restarts.
- Individual parking spaces are not independently monitored.
- No dedicated vehicle obstruction-safety mechanism is implemented.
- Direction detection requires further validation using realistic vehicle-sized targets.
- The prototype has not been validated for real vehicle traffic.

It should not be deployed as an operational vehicle barrier without additional sensing, mechanical safety provisions and extensive validation.

## 9. Conclusion

The Intelligent Parking Management System demonstrates the integration of sensors, embedded decision-making, occupancy management, display systems, visual indicators, audible alerts and servo-based automation.

The project provides a practical demonstration of embedded systems design and hardware-software integration using the Arduino Uno platform.