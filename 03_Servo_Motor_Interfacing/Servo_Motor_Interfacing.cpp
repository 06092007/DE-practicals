#include <Servo.h>

Servo myServo;           // Create a servo object
const int servoPin = 6;  // PWM pin connected to the orange signal wire

void setup() {
  myServo.attach(servoPin); // Attach the servo to PWM pin 6
}

void loop() {
  // Move to 0 degrees
  myServo.write(0);
  delay(1000); // Wait 1 second

  // Move to 90 degrees (center)
  myServo.write(90);
  delay(1000); // Wait 1 second

  // Move to 180 degrees
  myServo.write(180);
  delay(1000); // Wait 1 second
}
