\# System Architecture — Intelligent Parking Management System



\## 1. Introduction



The Intelligent Parking Management System is an Arduino Uno-based embedded system designed to monitor vehicle movement into and out of a small parking facility.



The prototype uses an ultrasonic sensor and an infrared obstacle-avoidance sensor to determine vehicle direction, maintain parking occupancy records, and control an automated barrier.



The system supports a maximum parking capacity of five vehicles.



\## 2. System Components



The system consists of the following major components:



\- Arduino Uno: Main microcontroller responsible for system control and decision-making.

\- HC-SR04 Ultrasonic Sensor: Detects objects using ultrasonic distance measurement.

\- IR Obstacle-Avoidance Sensor: Detects objects passing through its detection area.

\- SG90 Servo Motor: Controls the miniature parking barrier.

\- 16×2 I2C LCD: Displays parking occupancy and available spaces.

\- Green LED: Indicates that parking spaces are available.

\- Red LED: Indicates that the parking facility is full.

\- Buzzer: Provides audible alerts.

\- Breadboard and jumper wires: Provide electrical connections.



\## 3. System Architecture



The Arduino Uno serves as the central processing unit.



Both sensors provide input signals to the Arduino. The microcontroller processes the order in which the sensors detect an object to determine the direction of movement.



The Arduino then updates the vehicle count and controls the display, LEDs, buzzer, and servo motor.



\### Functional Architecture



```text

&#x20;      HC-SR04 SENSOR

&#x20;             |

&#x20;             |

&#x20;             v

&#x20;      +---------------+

&#x20;      |               |

&#x20;      |  ARDUINO UNO  | <------ IR SENSOR

&#x20;      |               |

&#x20;      +---------------+

&#x20;         |    |    |

&#x20;         |    |    |

&#x20;         v    v    v

&#x20;       LCD  LEDs  BUZZER

&#x20;         |

&#x20;         |

&#x20;         v

&#x20;      SERVO MOTOR

&#x20;      (GATE CONTROL)

```



\## 4. Direction Detection



The system determines vehicle direction using sensor detection order.



\### Vehicle Entry



1\. The HC-SR04 detects an approaching object first.

2\. The IR sensor detects the object second.

3\. The Arduino identifies the movement as an entry.

4\. The occupancy count increases by one, provided capacity is available.

5\. The gate opens.



\### Vehicle Exit



1\. The IR sensor detects an object first.

2\. The HC-SR04 detects the object second.

3\. The Arduino identifies the movement as an exit.

4\. The occupancy count decreases by one, provided the count is above zero.

5\. The gate opens.



\## 5. Parking Capacity Management



The parking facility has a maximum capacity of five vehicles.



The system calculates available spaces using:



Available Spaces = Maximum Capacity - Occupied Spaces



When all five spaces are occupied:



\- The LCD displays PARKING FULL.

\- The green LED switches off.

\- The red LED switches on.

\- Additional entry requests are denied.

\- The occupancy count cannot exceed five.



\## 6. Automated Barrier Control



The servo motor controls the miniature parking barrier.



\- The barrier remains closed during normal standby.

\- A valid entry or exit event commands the servo to open.

\- The gate remains open for at least three seconds.

\- Both sensors must remain clear for one second before the gate closes.



\## 7. Firmware Design



The firmware uses a state-machine approach to coordinate sensor detection.



The three main states are:



1\. WAITING\_FOR\_VEHICLE

2\. WAITING\_FOR\_SECOND\_SENSOR

3\. WAITING\_FOR\_CLEAR



This approach helps prevent repeated vehicle counting while a detection sequence is being processed.



\## 8. System Limitations



This implementation is a functional tabletop prototype.



The current design does not provide permanent occupancy storage, independent parking-bay detection, or a dedicated vehicle obstruction-safety system.



The two-sensor direction-detection arrangement also requires further testing with realistic vehicle-sized targets.



It should not be deployed as an operational vehicle barrier without additional sensing, mechanical safety provisions, and validation.



\## 9. Conclusion



The architecture demonstrates the integration of sensing, embedded decision-making, display systems, indicators, audible alerts, and servo-based automation in a single parking management prototype.

