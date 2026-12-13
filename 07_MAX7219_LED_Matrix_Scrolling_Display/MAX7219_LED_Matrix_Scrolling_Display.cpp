#include <MD_Parola.h>
#include <MD_MAX72xx.h>
#include <SPI.h>

// FC16_HW matches standard 4-in-1 MAX7219 modules so text is not reversed
#define HARDWARE_TYPE MD_MAX72XX::FC16_HW

// Number of 8x8 matrices chained together
#define MAX_DEVICES 4

// Chip Select pin (DIN -> D11, CLK -> D13 via hardware SPI)
#define CS_PIN 10

MD_Parola myDisplay = MD_Parola(HARDWARE_TYPE, CS_PIN, MAX_DEVICES);

void setup() {
  myDisplay.begin();
  myDisplay.setIntensity(5);   // Brightness: 0 (min) to 15 (max)
  myDisplay.displayClear();

  // Scroll student name continuously from left to right
  myDisplay.displayText("Kunal Tupate", PA_CENTER, 75, 0, PA_SCROLL_RIGHT, PA_SCROLL_RIGHT);
}

void loop() {
  if (myDisplay.displayAnimate()) {
    myDisplay.displayReset();  // Restart animation when finished
  }
}
