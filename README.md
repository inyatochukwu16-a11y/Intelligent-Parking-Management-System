\# Intelligent Parking Management System



An Arduino Uno-based embedded systems project that demonstrates automated parking management through directional object detection, vehicle counting, capacity monitoring, and servo-controlled barrier operation.



\## 1. Project Overview



The Intelligent Parking Management System is designed to monitor vehicle movement into and out of a small parking facility.



It uses an HC-SR04 ultrasonic sensor and an infrared obstacle-avoidance sensor to determine movement direction based on the order of detection.



The system maintains an occupancy count, displays available spaces, and controls a miniature parking barrier.



The prototype supports a maximum capacity of five vehicles.



\## 2. Key Features



\- Directional vehicle movement detection.

\- Automatic entry and exit counting.

\- Five-space parking capacity management.

\- Automatic servo-controlled barrier.

\- Minimum three-second gate opening duration.

\- Automatic gate closing after sensor clearance.

\- Real-time LCD occupancy display.

\- Green and red parking status indicators.

\- Audible alerts through a buzzer.

\- Entry rejection when parking is full.



\## 3. Hardware Requirements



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



\## 4. Working Principle



\### Vehicle Entry



When the HC-SR04 detects an object before the IR sensor, the system identifies the movement as entry.



The occupancy count increases, provided parking capacity is available, and the barrier opens.



\### Vehicle Exit



When the IR sensor detects an object before the HC-SR04, the system identifies the movement as exit.



The occupancy count decreases, provided the count is above zero, and the barrier opens.



\### Capacity Management



The maximum parking capacity is five vehicles.



When the facility reaches maximum capacity, the system denies additional entry requests and activates the red LED.



\## 5. Pin Configuration



| Component | Arduino Pin |

|---|---|

| IR Sensor | D2 |

| Green LED | D4 |

| Red LED | D5 |

| Servo Motor | D6 |

| Buzzer | D7 |

| HC-SR04 TRIG | D9 |

| HC-SR04 ECHO | D10 |

| LCD SDA | A4 |

| LCD SCL | A5 |



\## 6. Software Requirements



\- Arduino IDE

\- LiquidCrystal\_I2C library

\- Servo library



\## 7. Installation and Setup



1\. Clone or download this repository.

2\. Open the firmware file located in `src/Intelligent\_Parking\_System/`.

3\. Install the required LCD library.

4\. Connect the components according to the hardware connection guide.

5\. Select Arduino Uno in the Arduino IDE.

6\. Select the correct serial port.

7\. Upload the firmware.

8\. Open Serial Monitor at 9600 baud.



\## 8. Project Structure



```text

Intelligent-Parking-Management-System/

│

├── README.md

│

├── src/

│   └── Intelligent\_Parking\_System/

│       └── Intelligent\_Parking\_System.ino

│

├── docs/

│   ├── system\_architecture.md

│   └── hardware\_connections.md

│

└── test\_results/

&#x20;   └── system\_testing.md

```



\## 9. Testing and Validation



The Version 2.1 prototype passed 15 documented functional test cases.



Tested features include:



\- Ultrasonic and infrared detection.

\- Entry and exit recognition.

\- Occupancy counting.

\- Servo barrier operation.

\- Automatic gate closing.

\- LCD and LED operation.

\- Buzzer alerts.

\- Maximum capacity enforcement.



See `test\_results/system\_testing.md` for the testing report.



\## 10. Limitations and Future Improvements



Current limitations:



\- Occupancy data resets when the Arduino restarts.

\- No independent sensor for each parking space.

\- No dedicated gate obstruction-safety mechanism.

\- Direction detection requires further validation with realistic vehicle-sized targets.



Potential future improvements:



\- EEPROM-based occupancy storage.

\- Individual parking-space monitoring.

\- IoT-based remote monitoring.

\- Web-based parking dashboard.

\- Improved vehicle detection and barrier safety.

\- Historical parking data collection and analysis.



\## 11. Safety Notice



This is an educational tabletop prototype. It is not certified for controlling a real vehicle barrier. Real-world deployment would require additional safety sensing, mechanical safeguards, and extensive validation.



\## 12. Author



Embedded Systems Engineering Portfolio Project.



\*\*Technology:\*\* Arduino, Embedded C++, Sensors and Automation.



\*\*Firmware Version:\*\* 2.1

