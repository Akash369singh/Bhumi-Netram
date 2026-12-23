
/*
  ============================================================
                    BHUMINETRAM
       Intelligent Eyes for Agricultural Protection
  ============================================================

  Controller       : Arduino Uno R3
  Distance Sensor  : HC-SR04 Ultrasonic Sensor
  Scanning Motor   : SG90 Servo Motor
  Alert System     : Green, Yellow, Red LEDs + Active Buzzer

  Hardware Pin Configuration:

  HC-SR04:
    VCC  -> Arduino 5V
    GND  -> Arduino GND
    TRIG -> D9
    ECHO -> D10

  SG90 Servo:
    Signal -> D6
    Red    -> External regulated 5V
    Brown  -> GND (common ground with Arduino)

  LEDs:
    Green  -> D2 (through resistor)
    Yellow -> D3 (through resistor)
    Red    -> D4 (through resistor)

  Buzzer:
    D5 -> Transistor driver -> Active Buzzer

  IMPORTANT:
  This initial prototype provides limited-angle scanning
  (approximately 0 to 180 degrees), NOT full 360-degree scanning.

  Danger and caution thresholds are illustrative and must be
  calibrated through actual testing.
  ============================================================
*/

#include <Servo.h>

// ------------------------------------------------------------
// PIN DEFINITIONS
// ------------------------------------------------------------

// Ultrasonic sensor
const int TRIG_PIN = 9;
const int ECHO_PIN = 10;

// Servo motor
const int SERVO_PIN = 6;

// LED indicators
const int GREEN_LED  = 2;
const int YELLOW_LED = 3;
const int RED_LED    = 4;

// Buzzer transistor driver
const int BUZZER_PIN = 5;


// ------------------------------------------------------------
// CONFIGURATION
// ------------------------------------------------------------

const int SERVO_MIN_ANGLE = 0;
const int SERVO_MAX_ANGLE = 180;
const int SERVO_STEP = 15;

const int DANGER_DISTANCE_CM = 100;
const int CAUTION_DISTANCE_CM = 300;

const int SENSOR_READINGS = 3;

const unsigned long ECHO_TIMEOUT_US = 25000UL;

const int SERVO_SETTLE_TIME_MS = 180;
const int READING_INTERVAL_MS = 60;


// ------------------------------------------------------------
// OBJECTS AND VARIABLES
// ------------------------------------------------------------

Servo scanningServo;

enum DetectionZone {
  ZONE_UNKNOWN,
  ZONE_SAFE,
  ZONE_CAUTION,
  ZONE_DANGER
};

DetectionZone currentZone = ZONE_UNKNOWN;

float currentDistance = -1;
int currentAngle = 0;

float nearestDistance = -1;
int nearestAngle = -1;

DetectionZone strongestZone = ZONE_UNKNOWN;


// ------------------------------------------------------------
// INITIALIZATION
// ------------------------------------------------------------

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(TRIG_PIN, LOW);

  scanningServo.attach(SERVO_PIN);
  scanningServo.write(90);

  turnOffAlerts();

  Serial.println();
  Serial.println("==========================================");
  Serial.println("          BHUMINETRAM SYSTEM");
  Serial.println(" Intelligent Agricultural Monitoring");
  Serial.println("==========================================");

  Serial.println("Initializing hardware...");

  delay(1000);

  Serial.println("Ultrasonic Sensor : READY");
  Serial.println("Servo Motor       : READY");
  Serial.println("Alert System      : READY");

  Serial.println("------------------------------------------");
  Serial.println("System initialization completed.");
  Serial.println("------------------------------------------");

  delay(1000);
}


// ------------------------------------------------------------
// ULTRASONIC DISTANCE MEASUREMENT
// ------------------------------------------------------------

float measureDistance() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(
    ECHO_PIN,
    HIGH,
    ECHO_TIMEOUT_US
  );

  // No valid echo
  if (duration == 0) {
    return -1;
  }

  float distance = (duration * 0.0343) / 2.0;

  // Reject readings outside the nominal sensor range
  if (distance < 2.0 || distance > 400.0) {
    return -1;
  }

  return distance;
}


// ------------------------------------------------------------
// MEDIAN DISTANCE FILTERING
// ------------------------------------------------------------

float getMedianDistance() {

  float readings[SENSOR_READINGS];

  int validCount = 0;

  for (int i = 0; i < SENSOR_READINGS; i++) {

    float distance = measureDistance();

    if (distance > 0) {
      readings[validCount] = distance;
      validCount++;
    }

    delay(READING_INTERVAL_MS);
  }

  // Require at least two valid measurements
  if (validCount < 2) {
    return -1;
  }

  // Sort valid readings in ascending order
  for (int i = 0; i < validCount - 1; i++) {

    for (int j = i + 1; j < validCount; j++) {

      if (readings[i] > readings[j]) {

        float temp = readings[i];
        readings[i] = readings[j];
        readings[j] = temp;

      }
    }
  }

  // Calculate median
  if (validCount == 2) {
    return (readings[0] + readings[1]) / 2.0;
  }

  return readings[validCount / 2];
}


// ------------------------------------------------------------
// DANGER ZONE CLASSIFICATION
// ------------------------------------------------------------

DetectionZone classifyDistance(float distance) {

  if (distance < 0) {
    return ZONE_UNKNOWN;
  }

  if (distance <= DANGER_DISTANCE_CM) {
    return ZONE_DANGER;
  }

  if (distance <= CAUTION_DISTANCE_CM) {
    return ZONE_CAUTION;
  }

  return ZONE_SAFE;
}


// ------------------------------------------------------------
// ZONE PRIORITY
// ------------------------------------------------------------

int getZonePriority(DetectionZone zone) {

  switch (zone) {

    case ZONE_DANGER:
      return 3;

    case ZONE_CAUTION:
      return 2;

    case ZONE_SAFE:
      return 1;

    default:
      return 0;
  }
}


// ------------------------------------------------------------
// LED AND BUZZER CONTROL
// ------------------------------------------------------------

void turnOffAlerts() {

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);

  digitalWrite(BUZZER_PIN, LOW);
}


void activateAlert(DetectionZone zone) {

  turnOffAlerts();

  switch (zone) {

    case ZONE_SAFE:

      digitalWrite(GREEN_LED, HIGH);

      break;


    case ZONE_CAUTION:

      digitalWrite(YELLOW_LED, HIGH);

      break;


    case ZONE_DANGER:

      digitalWrite(RED_LED, HIGH);

      digitalWrite(BUZZER_PIN, HIGH);

      break;


    default:

      // Unknown sensor state is not treated as safe
      turnOffAlerts();

      break;
  }
}


// ------------------------------------------------------------
// SERIAL MONITOR OUTPUT
// ------------------------------------------------------------

void printDetection(
  int angle,
  float distance,
  DetectionZone zone
) {

  Serial.print("Angle: ");
  Serial.print(angle);
  Serial.print(" degrees | ");

  Serial.print("Distance: ");

  if (distance < 0) {

    Serial.print("No valid reading");

  } else {

    Serial.print(distance);
    Serial.print(" cm");

  }

  Serial.print(" | Status: ");

  switch (zone) {

    case ZONE_SAFE:
      Serial.println("SAFE");
      break;

    case ZONE_CAUTION:
      Serial.println("CAUTION");
      break;

    case ZONE_DANGER:
      Serial.println("DANGER");
      break;

    default:
      Serial.println("UNKNOWN");
      break;
  }
}


// ------------------------------------------------------------
// SINGLE ANGLE SCANNING
// ------------------------------------------------------------

void scanAtAngle(int angle) {

  currentAngle = angle;

  scanningServo.write(angle);

  delay(SERVO_SETTLE_TIME_MS);

  currentDistance = getMedianDistance();

  currentZone = classifyDistance(currentDistance);

  printDetection(
    currentAngle,
    currentDistance,
    currentZone
  );

  // Track strongest detection during the complete scan
  if (
    getZonePriority(currentZone) >
    getZonePriority(strongestZone)
  ) {

    strongestZone = currentZone;
  }

  // Track nearest valid object
  if (currentDistance > 0) {

    if (
      nearestDistance < 0 ||
      currentDistance < nearestDistance
    ) {

      nearestDistance = currentDistance;
      nearestAngle = currentAngle;

    }
  }
}


// ------------------------------------------------------------
// COMPLETE SCANNING CYCLE
// ------------------------------------------------------------

void performScanning() {

  strongestZone = ZONE_UNKNOWN;

  nearestDistance = -1;
  nearestAngle = -1;

  Serial.println();
  Serial.println("========== NEW SCANNING CYCLE ==========");

  // Forward scanning: 0 to 180 degrees
  for (
    int angle = SERVO_MIN_ANGLE;
    angle <= SERVO_MAX_ANGLE;
    angle += SERVO_STEP
  ) {

    scanAtAngle(angle);

  }

  // Reverse scanning: 165 to 0 degrees
  for (
    int angle = SERVO_MAX_ANGLE - SERVO_STEP;
    angle >= SERVO_MIN_ANGLE;
    angle -= SERVO_STEP
  ) {

    scanAtAngle(angle);

  }

  // Apply the strongest detected zone
  activateAlert(strongestZone);

  Serial.println("---------------------------------------");

  Serial.print("Strongest Detection: ");

  switch (strongestZone) {

    case ZONE_DANGER:
      Serial.println("DANGER");
      break;

    case ZONE_CAUTION:
      Serial.println("CAUTION");
      break;

    case ZONE_SAFE:
      Serial.println("SAFE");
      break;

    default:
      Serial.println("UNKNOWN");
      break;
  }

  if (nearestDistance > 0) {

    Serial.print("Nearest Object: ");
    Serial.print(nearestDistance);
    Serial.println(" cm");

    Serial.print("Approximate Servo Angle: ");
    Serial.print(nearestAngle);
    Serial.println(" degrees");

  } else {

    Serial.println("No valid object measurement.");

  }

  Serial.println("=======================================");
  Serial.println();
}


// ------------------------------------------------------------
// MAIN LOOP
// ------------------------------------------------------------

void loop() {

  performScanning();

  // Short pause before the next complete scan
  delay(300);

}
