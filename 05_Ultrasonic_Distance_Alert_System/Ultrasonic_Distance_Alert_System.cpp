// Pin definitions
const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;

// Variables for duration and distance calculation
long duration;
float distanceCm;

void setup() {
  // Initialize serial communication for the terminal
  Serial.begin(9600);

  // Configure pin modes
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  // Ensure the active-low buzzer starts in the OFF state
  digitalWrite(buzzerPin, HIGH);
}

void loop() {
  // 1. Clear the trigPin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // 2. Trigger the sensor by setting trigPin HIGH for 10 microseconds
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // 3. Read the echoPin (returns sound wave travel time in microseconds)
  duration = pulseIn(echoPin, HIGH);

  // 4. Calculate distance in cm (Speed of sound = 0.0343 cm/us, / 2 for round trip)
  distanceCm = (duration * 0.0343) / 2.0;

  // 5. Display the distance on the Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distanceCm);
  Serial.println(" cm");

  // 6. Control the active-low buzzer based on the 15 cm threshold
  if (distanceCm > 0 && distanceCm < 15.0) {
    digitalWrite(buzzerPin, LOW);   // Turn ON active-low buzzer
  } else {
    digitalWrite(buzzerPin, HIGH);  // Turn OFF active-low buzzer
  }

  // Short delay for stable readings
  delay(200);
}
