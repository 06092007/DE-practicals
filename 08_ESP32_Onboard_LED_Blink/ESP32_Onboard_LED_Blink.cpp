// Onboard blue LED on ESP32 DevKit V1 is connected to GPIO 2 (D2)
const int ledPin = 2;

void setup() {
  // Configure GPIO 2 as a digital output pin
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH); // Turn onboard LED ON (3.3V)
  delay(1000);                // Wait 1 second

  digitalWrite(ledPin, LOW);  // Turn onboard LED OFF (0V)
  delay(1000);                // Wait 1 second
}
