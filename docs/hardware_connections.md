\# Hardware Connection Guide



\## 1. Microcontroller



Arduino Uno



The Arduino Uno acts as the central controller for the entire parking management system.



\## 2. Component Pin Connections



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



\## 3. Important Wiring Notes



\- The LED connections use 220Ω current-limiting resistors.

\- The HC-SR04 operates with a 5V supply.

\- The IR sensor output is active LOW: LOW indicates detection.

\- The LCD uses I2C communication with address 0x27.

\- The servo signal wire connects to digital pin D6.

\- All components must share a common ground.

\- If an external regulated 5V supply is used for the servo, its ground must be connected to Arduino GND.

\- Avoid powering a servo from the Arduino 5V output if its current demand causes instability.



\## 4. Communication and Control



The HC-SR04 communicates with the Arduino through TRIG and ECHO signals.



The IR sensor provides a digital detection signal.



The LCD communicates through the I2C interface.



The servo receives positional commands from the Arduino.



The LEDs and buzzer provide visual and audible system feedback.



\## 5. Power Considerations



The Arduino Uno supplies the logic and sensor connections.



The servo may require a separate regulated 5V supply depending on its current demand.



A common ground is essential when using an external servo supply.

