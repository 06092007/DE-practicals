#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128    // OLED display width, in pixels
#define SCREEN_HEIGHT 64    // OLED display height, in pixels
#define OLED_RESET -1       // Reset pin # (-1 if sharing Arduino reset pin)
#define SCREEN_ADDRESS 0x3C // Common I2C address (try 0x3D if blank)

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  Serial.begin(9600);

  if (!display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;); // Halt if display isn't found
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  // Header line
  display.setTextSize(1);
  display.setCursor(0, 2);
  display.println(F("MIT ADT SOAI - DEI"));
  display.drawLine(0, 12, 127, 12, SSD1306_WHITE);

  // Student details (Name, Roll No, ID, Class)
  display.setCursor(0, 18);
  display.println(F("Name: Kunal Tupate"));

  display.setCursor(0, 30);
  display.println(F("Roll: 44"));

  display.setCursor(0, 42);
  display.println(F("ID  : ADT26SAIB0355"));

  display.setCursor(0, 54);
  display.println(F("Div : SOAI-5 (AI&DS)"));

  display.display(); // Push buffer to the OLED screen
}

void loop() {
  // Static display requires no updates in loop()
}
