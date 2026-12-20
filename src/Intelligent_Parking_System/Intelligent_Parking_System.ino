
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

#define IR_SENSOR 2
#define GREEN_LED 4
#define RED_LED 5
#define SERVO_PIN 6
#define BUZZER 7
#define TRIG_PIN 9
#define ECHO_PIN 10

const int CAPACITY = 5;
const float DISTANCE_LIMIT = 15.0;

const unsigned long DETECTION_TIMEOUT = 8000;
const unsigned long CLEAR_TIME = 1000;
const unsigned long MIN_GATE_OPEN_TIME = 3000;

LiquidCrystal_I2C lcd(0x27, 16, 2);
Servo parkingGate;

int vehicleCount = 0;
int firstSensor = 0;

unsigned long firstDetectionTime = 0;
unsigned long clearStartTime = 0;
unsigned long gateOpenedAt = 0;

bool gateIsOpen = false;

enum SystemState {
  WAITING_FOR_VEHICLE,
  WAITING_FOR_SECOND_SENSOR,
  WAITING_FOR_CLEAR
};

SystemState state = WAITING_FOR_VEHICLE;

float getDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000);

  if (duration == 0) return 999;

  return duration * 0.0343 / 2;
}

void beep(int duration) {
  digitalWrite(BUZZER, HIGH);
  delay(duration);
  digitalWrite(BUZZER, LOW);
}

void updateDisplay() {
  int available = CAPACITY - vehicleCount;

  digitalWrite(GREEN_LED, vehicleCount < CAPACITY);
  digitalWrite(RED_LED, vehicleCount >= CAPACITY);

  lcd.clear();

  if (vehicleCount >= CAPACITY) {
    lcd.setCursor(0, 0);
    lcd.print("PARKING FULL!");

    lcd.setCursor(0, 1);
    lcd.print("Occupied: 5/5");
  } else {
    lcd.setCursor(0, 0);
    lcd.print("Occupied: ");
    lcd.print(vehicleCount);
    lcd.print("/5");

    lcd.setCursor(0, 1);
    lcd.print("Available: ");
    lcd.print(available);
  }
}

void openGate() {
  parkingGate.write(90);

  gateIsOpen = true;
  gateOpenedAt = millis();

  Serial.println("GATE OPENED");
}

void closeGate() {
  parkingGate.write(0);

  gateIsOpen = false;

  Serial.println("GATE CLOSED");
}

void vehicleEntering() {
  Serial.println("VEHICLE ENTERING");

  if (vehicleCount >= CAPACITY) {
    Serial.println("PARKING FULL - ENTRY DENIED");

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("PARKING FULL!");

    lcd.setCursor(0, 1);
    lcd.print("Entry denied");

    beep(800);
    return;
  }

  vehicleCount++;

  openGate();
  beep(150);
  updateDisplay();

  Serial.print("Occupied: ");
  Serial.println(vehicleCount);
}

void vehicleLeaving() {
  Serial.println("VEHICLE LEAVING");

  if (vehicleCount > 0) {
    vehicleCount--;
  }

  openGate();
  beep(150);
  updateDisplay();

  Serial.print("Occupied: ");
  Serial.println(vehicleCount);
}

void setup() {
  Serial.begin(9600);

  pinMode(IR_SENSOR, INPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  parkingGate.attach(SERVO_PIN);
  parkingGate.write(0);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("SMART PARKING");

  lcd.setCursor(0, 1);
  lcd.print("System Ready");

  delay(2000);

  updateDisplay();

  Serial.println("SMART PARKING SYSTEM");
  Serial.println("Reliability Version 2.1");
  Serial.println("System initialized");
}

void loop() {
  float distance = getDistance();

  bool sensorA = distance < DISTANCE_LIMIT;
  bool sensorB = digitalRead(IR_SENSOR) == LOW;

  switch (state) {

    case WAITING_FOR_VEHICLE:

      if (sensorA) {
        firstSensor = 1;
        firstDetectionTime = millis();

        Serial.println("HC-SR04 detected first");

        state = WAITING_FOR_SECOND_SENSOR;

      } else if (sensorB) {
        firstSensor = 2;
        firstDetectionTime = millis();

        Serial.println("IR detected first");

        state = WAITING_FOR_SECOND_SENSOR;
      }

      break;

    case WAITING_FOR_SECOND_SENSOR:

      if (millis() - firstDetectionTime > DETECTION_TIMEOUT) {
        Serial.println("Detection timeout");

        state = WAITING_FOR_CLEAR;
        clearStartTime = 0;

      } else if (firstSensor == 1 && sensorB) {
        vehicleEntering();

        state = WAITING_FOR_CLEAR;
        clearStartTime = 0;

      } else if (firstSensor == 2 && sensorA) {
        vehicleLeaving();

        state = WAITING_FOR_CLEAR;
        clearStartTime = 0;
      }

      break;

    case WAITING_FOR_CLEAR:

      if (!sensorA && !sensorB) {

        if (clearStartTime == 0) {
          clearStartTime = millis();
        }

        bool sensorsClearLongEnough =
          millis() - clearStartTime >= CLEAR_TIME;

        bool gateOpenLongEnough =
          gateIsOpen &&
          millis() - gateOpenedAt >= MIN_GATE_OPEN_TIME;

        if (sensorsClearLongEnough &&
            (!gateIsOpen || gateOpenLongEnough)) {

          Serial.println("Both sensors clear");

          if (gateIsOpen) {
            closeGate();
          }

          firstSensor = 0;
          state = WAITING_FOR_VEHICLE;
          clearStartTime = 0;

          Serial.println("System ready");
        }

      } else {
        clearStartTime = 0;
      }

      break;
  }

  delay(50);
}
