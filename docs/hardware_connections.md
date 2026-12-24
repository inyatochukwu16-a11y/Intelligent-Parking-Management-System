# Hardware Connection Guide

## 1. Microcontroller

**Arduino Uno**

The Arduino Uno acts as the central controller of the Intelligent Parking Management System. It processes sensor signals, determines vehicle movement direction, maintains parking occupancy, and controls the system's output components.

## 2. Component Pin Connections

| Component | Pin | Arduino Uno |
|---|---|---|
| IR Sensor | OUT | D2 |
| IR Sensor | VCC | 5V |
| IR Sensor | GND | GND |
| Green LED | Anode (through 220Ω resistor) | D4 |
| Green LED | Cathode | GND |
| Red LED | Anode (through 220Ω resistor) | D5 |
| Red LED | Cathode | GND |
| Servo Motor | Signal | D6 |
| Servo Motor | VCC | 5V supply |
| Servo Motor | GND | GND |
| Buzzer | Signal | D7 |
| Buzzer | GND | GND |
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| HC-SR04 | VCC | 5V |
| HC-SR04 | GND | GND |
| LCD | SDA | A4 |
| LCD | SCL | A5 |
| LCD | VCC | 5V |
| LCD | GND | GND |

## 3. Important Wiring Notes

- Both LEDs use 220Ω current-limiting resistors.
- The HC-SR04 operates with a 5V supply.
- The IR obstacle-avoidance sensor output is active LOW: LOW indicates detection.
- The LCD uses I2C communication with address `0x27`.
- The servo signal wire connects to digital pin D6.
- All components must share a common ground.
- The servo's power requirements must be considered to prevent unstable operation.
- When using an external regulated 5V servo supply, connect its ground to Arduino GND.

## 4. Communication and Control

### HC-SR04 Ultrasonic Sensor

The ultrasonic sensor communicates with the Arduino through two digital signals:

- TRIG: Receives the trigger signal from the Arduino.
- ECHO: Returns the measured distance information.

### IR Obstacle-Avoidance Sensor

The IR sensor provides a digital detection signal to the Arduino.

Its output is active LOW, meaning a LOW signal indicates that an object has been detected.

### LCD Display

The 16×2 LCD communicates with the Arduino through the I2C interface using the SDA and SCL connections.

It displays parking occupancy, availability, and relevant system messages.

### Servo Motor

The SG90 servo receives positional commands from the Arduino through digital pin D6.

It operates the miniature parking barrier by moving between its programmed closed and open positions.

### LEDs and Buzzer

The LEDs provide visual feedback about parking availability, while the buzzer provides audible alerts during relevant system events.

## 5. Power Considerations

The Arduino Uno supplies power to the logic and sensor connections.

The SG90 servo may require a separate regulated 5V supply depending on its current demand.

When an external servo supply is used:

- Connect the servo VCC to the regulated 5V supply.
- Connect the servo GND to the supply ground.
- Connect the external supply ground to Arduino GND.
- Keep the servo signal connected to Arduino D6.

Avoid using an unsuitable power source or exceeding the current capability of the Arduino's onboard supply.

## 6. Prototype Configuration

The system was assembled and tested using an Arduino Uno, an HC-SR04 ultrasonic sensor, an IR obstacle-avoidance sensor, an SG90 servo motor, an I2C LCD, two LEDs, and a buzzer.

All components were integrated into a tabletop prototype for functional testing.