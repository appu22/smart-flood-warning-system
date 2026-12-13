
/*
  PROJECT NAME: SMART FLOOD WARNING SYSTEM
  BOARD: Arduino UNO
  IDE: Arduino IDE 2.x

  COMPONENTS:
  1. Arduino Uno
  2. HC-SR04 Ultrasonic Sensor
  3. LED
  4. 220 Ohm Resistor
  5. Active Buzzer

  PIN CONNECTIONS:

  HC-SR04:
  VCC  -> 5V
  GND  -> GND
  TRIG -> D9
  ECHO -> D10

  LED:
  Positive -> D7 through 220 Ohm resistor
  Negative -> GND

  BUZZER:
  Positive -> D8
  Negative -> GND
*/

const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;
const int ledPin = 7;

// Flood danger threshold
const float dangerDistance = 15.0;

// Setup
void setup() {

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  digitalWrite(trigPin, LOW);
  digitalWrite(buzzerPin, LOW);
  digitalWrite(ledPin, LOW);

  Serial.begin(9600);

  Serial.println("==============================");
  Serial.println(" SMART FLOOD WARNING SYSTEM ");
  Serial.println("==============================");
  Serial.println("System Started Successfully");
  Serial.println("Monitoring Water Level...");
}

// Main program
void loop() {

  unsigned long duration;
  float distanceCm;

  // Generate ultrasonic trigger pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Read echo duration
  duration = pulseIn(echoPin, HIGH, 30000UL);

  // Check sensor response
  if (duration == 0) {

    Serial.println("ERROR: No Echo Detected");

    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);

    delay(500);
    return;
  }

  // Calculate distance in centimetres
  distanceCm = (duration * 0.0343) / 2;

  Serial.print("Water Distance: ");
  Serial.print(distanceCm);
  Serial.println(" cm");

  // Check flood danger level
  if (distanceCm <= dangerDistance) {

    Serial.println("!!! FLOOD WARNING !!!");
    Serial.println("DANGER: Water Level is High");

    digitalWrite(buzzerPin, HIGH);
    digitalWrite(ledPin, HIGH);

  } else {

    Serial.println("Water Level: NORMAL");

    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
  }

  Serial.println("------------------------------");

  delay(500);
}
