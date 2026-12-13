#include "DHT.h"

// Define the digital pin connected to the DHT sensor
#define DHTPIN 2

// Define the type of DHT sensor
#define DHTTYPE DHT11

// Initialize the DHT sensor
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  // Start the serial monitor at 9600 baud rate
  Serial.begin(9600);
  Serial.println("DHT11 Sensor Test");

  // Start the DHT sensor
  dht.begin();
}

void loop() {
  // DHT11 requires about 2 seconds between readings
  delay(2000);

  // Read humidity as a percentage
  float humidity = dht.readHumidity();
  // Read temperature in Celsius
  float tempC = dht.readTemperature();
  // Read temperature in Fahrenheit
  float tempF = dht.readTemperature(true);

  // Check if any reads failed and exit early to retry
  if (isnan(humidity) || isnan(tempC) || isnan(tempF)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  // Print the results to the Serial Monitor
  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print("%  |  ");

  Serial.print("Temperature: ");
  Serial.print(tempC);
  Serial.print(" C (");
  Serial.print(tempF);
  Serial.println(" F)");
}
