# System Testing and Validation Report

## Intelligent Parking Management System

**Firmware Version:** 2.1  
**Microcontroller:** Arduino Uno  
**Maximum Parking Capacity:** 5 vehicles  
**Testing Environment:** Tabletop hardware prototype

## 1. Objective

The objective of testing was to verify the functionality and reliability of the Intelligent Parking Management System under controlled prototype conditions.

Testing focused on:

- Ultrasonic and infrared object detection.
- Directional movement recognition.
- Vehicle occupancy counting.
- Automated servo barrier operation.
- LCD display updates.
- LED status indications.
- Audible alerts.
- Maximum parking capacity enforcement.

## 2. Test Environment and Method

The system was assembled using an Arduino Uno, HC-SR04 ultrasonic sensor, IR obstacle-avoidance sensor, SG90 servo motor, 16×2 I2C LCD, two LEDs and a buzzer.

Testing was performed by manually simulating object movement through the sensor detection areas.

The two directional sequences were tested independently:

- Entry: HC-SR04 detection followed by IR detection.
- Exit: IR detection followed by HC-SR04 detection.

The parking capacity was also tested at its configured maximum of five vehicles.

## 3. Test Results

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

## 4. Functional Validation

### 4.1 Ultrasonic and IR Sensor Detection

Both sensors were tested independently to verify their detection functionality.

The IR sensor was confirmed to operate with an active-LOW output, while the HC-SR04 provided distance measurements for object detection.

**Result: PASS**

### 4.2 Vehicle Entry

The HC-SR04 sensor was triggered before the IR sensor.

The system correctly identified the sequence as an entry event and increased the occupancy count.

**Result: PASS**

### 4.3 Vehicle Exit

The IR sensor was triggered before the HC-SR04 sensor.

The system correctly identified the sequence as an exit event and decreased the occupancy count.

**Result: PASS**

### 4.4 Automated Barrier Operation

The SG90 servo successfully opened the miniature barrier following valid entry and exit detection.

The Version 2.1 firmware maintained the barrier in the open position for at least three seconds.

The barrier subsequently closed after both sensors remained clear for the configured period.

**Result: PASS**

### 4.5 Parking Capacity Enforcement

The system was tested at its maximum configured capacity of five vehicles.

The red LED illuminated, the green LED switched off, and additional entry requests were rejected.

The occupancy count remained at five.

**Result: PASS**

### 4.6 Display and Alert System

The LCD displayed occupancy and available parking spaces.

The green and red LEDs provided parking availability indications, while the buzzer provided audible feedback during relevant system events.

**Result: PASS**

## 5. Overall Test Summary

| Metric | Result |
|---|---:|
| Total Test Cases | 15 |
| Passed | 15 |
| Failed | 0 |
| Success Rate | 100% |

**Overall Result: PASS**

The prototype successfully completed all 15 documented functional test cases.

## 6. Limitations and Further Validation

The tests were conducted on a tabletop prototype using manually simulated object movement.

The results establish functional operation under the tested conditions but do not establish reliable performance with actual vehicles.

Current limitations include:

- Occupancy data resets when the Arduino restarts.
- Individual parking spaces are not independently monitored.
- No dedicated gate obstruction-safety mechanism is implemented.
- Direction detection requires further testing with realistic vehicle-sized targets.
- Long-term operational reliability has not been established.

Further testing would be required before considering any real-world application.

## 7. Conclusion

The Intelligent Parking Management System successfully demonstrated directional object detection, occupancy counting, parking capacity enforcement, LCD feedback, LED status indications, audible alerts and automated servo barrier control.

The Version 2.1 prototype passed all 15 documented functional test cases and met its defined tabletop testing objectives.

The project demonstrates practical embedded systems integration using the Arduino Uno platform.