\# System Testing and Validation Report



\## Intelligent Parking Management System



\*\*Firmware Version:\*\* 2.1  

\*\*Microcontroller:\*\* Arduino Uno  

\*\*Maximum Parking Capacity:\*\* 5 vehicles



\## 1. Objective



The objective of testing was to verify the functionality of the Intelligent Parking Management System, including directional vehicle detection, occupancy counting, automated gate control, display updates, and parking capacity enforcement.



\## 2. Test Results



| S/N | Test Description | Expected Result | Result |

|---|---|---|---|

| 1 | HC-SR04 sensor detection | Detect objects within configured distance | PASS |

| 2 | IR sensor detection | Detect objects in its detection area | PASS |

| 3 | Vehicle entry sequence | Identify HC-SR04 followed by IR | PASS |

| 4 | Vehicle exit sequence | Identify IR followed by HC-SR04 | PASS |

| 5 | Entry occupancy update | Increase count by one | PASS |

| 6 | Exit occupancy update | Decrease count by one | PASS |

| 7 | Servo gate operation | Open following valid movement detection | PASS |

| 8 | Gate opening duration | Remain open for at least 3 seconds | PASS |

| 9 | Automatic gate closing | Close after both sensors clear for 1 second and minimum opening time is satisfied | PASS |

| 10 | LCD operation | Display occupied and available spaces | PASS |

| 11 | Green LED indication | Illuminate when spaces are available | PASS |

| 12 | Red LED indication | Illuminate when parking is full | PASS |

| 13 | Buzzer operation | Provide audible feedback | PASS |

| 14 | Maximum capacity enforcement | Prevent occupancy from exceeding five | PASS |

| 15 | Full-capacity entry rejection | Deny additional entry | PASS |



\## 3. Functional Validation



\### 3.1 Vehicle Entry



The HC-SR04 sensor was triggered before the IR sensor.



The system correctly identified the movement as vehicle entry and increased the occupancy count.



\*\*Result: PASS\*\*



\### 3.2 Vehicle Exit



The IR sensor was triggered before the HC-SR04 sensor.



The system correctly identified the movement as vehicle exit and decreased the occupancy count.



\*\*Result: PASS\*\*



\### 3.3 Automated Gate



The servo motor successfully opened the miniature barrier following valid entry and exit detection.



The Version 2.1 firmware maintained the gate in the open position for at least three seconds.



The gate subsequently closed after both sensors remained clear for the configured period.



\*\*Result: PASS\*\*



\### 3.4 Capacity Enforcement



The system was tested at its maximum capacity of five vehicles.



The red LED illuminated, the green LED switched off, and additional entry requests were denied.



The occupancy count remained at five.



\*\*Result: PASS\*\*



\## 4. Overall Test Summary



\- Total test cases: 15

\- Passed: 15

\- Failed: 0



\*\*Overall Result: PASS\*\*



\## 5. Limitations



The tests were conducted on a tabletop prototype using manually simulated object movement.



The results establish functional operation under the tested conditions but do not establish reliable performance with actual vehicles.



The system currently has no permanent occupancy storage, independent parking-space occupancy sensors, or dedicated gate obstruction-safety mechanism.



Further validation is required before any real-world deployment.



\## 6. Conclusion



The Intelligent Parking Management System successfully demonstrated directional object detection, occupancy counting, capacity enforcement, LCD feedback, LED indicators, audible alerts, and automated servo barrier control.



The prototype met its defined functional testing objectives.

