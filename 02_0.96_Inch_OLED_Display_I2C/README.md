# Experiment 02 — Interfacing I2C-Based 0.96-Inch OLED Display with Arduino Uno

**Target Board:** Arduino Uno  
**Libraries & Configuration:** Wire.h (built-in), Adafruit_GFX.h, Adafruit_SSD1306.h; I2C Address: 0x3C (try 0x3D if blank)  

## Aim
To interface a 0.96-inch monochrome I2C OLED display (SSD1306) with an Arduino Uno and display the student's Name, Roll Number, Enrollment ID, and Class on the screen.

## Files
- Source code: [`OLED_0.96_Inch_Display_I2C.cpp`](./OLED_0.96_Inch_Display_I2C.cpp)
- Lab report PDF (Title, Aim, Objectives, Theory, Schematic, Output & Conclusion): [`OLED_0.96_Inch_Display_I2C.pdf`](./OLED_0.96_Inch_Display_I2C.pdf)

## Pin Connections

| Module / Pin | Arduino Uno Pin | Notes |
|---|---|---|
| `VCC` | `3.3V / 5V` | Power supply (check module silkscreen; most support 3.3V-5V) |
| `GND` | `GND` | Common ground |
| `SDA` | `A4` | I2C Serial Data line |
| `SCL` | `A5` | I2C Serial Clock line |

---

[Back to the repository experiment index](../README.md)
