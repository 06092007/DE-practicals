#include <Servo.h>

Servo doorServo;

// Pin definitions
const int trigPin = 9;
const int echoPin = 10;
const int servoPin = 6;

long duration;
int distanceCm;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  doorServo.attach(servoPin);
  doorServo.write(0); // Start with door closed (0 degrees)
}

void loop() {
  // 1. Trigger the ultrasonic sensor
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // 2. Measure the echo pulse
  duration = pulseIn(echoPin, HIGH);
  distanceCm = duration * 0.0343 / 2;

  Serial.print("Distance: ");
  Serial.print(distanceCm);
  Serial.println(" cm");

  // 3. Open door if object is closer than 15 cm (ignoring 0 cm timeouts)
  if (distanceCm > 0 && distanceCm < 15) {
    Serial.println("Opening door...");
    doorServo.write(180);  // Open door to 180 degrees

    delay(3000);           // Wait for 3 seconds

    Serial.println("Closing door...");
    doorServo.write(0);    // Close door back to 0 degrees

    delay(1000);           // Brief pause before next trigger
  }

  delay(100); // Short delay between sensor checks
}
