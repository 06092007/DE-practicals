# Experiment 07 — Interfacing MAX7219 4-in-1 LED Dot Matrix Display with Arduino Uno

**Target Board:** Arduino Uno  
**Libraries & Configuration:** MD_Parola.h, MD_MAX72xx.h, SPI.h (built-in); Hardware Type: MD_MAX72XX::FC16_HW  

## Aim
To interface a MAX7219 4-in-1 (8x32) LED dot matrix display module with an Arduino Uno using the SPI communication protocol and scroll the student's name continuously from left to right.

## Files
- Source code: [`MAX7219_LED_Matrix_Scrolling_Display.cpp`](./MAX7219_LED_Matrix_Scrolling_Display.cpp)
- Lab report PDF (Title, Aim, Objectives, Theory, Schematic, Output & Conclusion): [`MAX7219_LED_Matrix_Scrolling_Display.pdf`](./MAX7219_LED_Matrix_Scrolling_Display.pdf)

## Pin Connections

| Module / Pin | Arduino Uno Pin | Notes |
|---|---|---|
| `VCC` | `5V` | Power supply |
| `GND` | `GND` | Common ground |
| `DIN` | `D11` | Hardware SPI Data In (MOSI) |
| `CS / LOAD` | `D10` | Chip Select (SS) |
| `CLK` | `D13` | Hardware SPI Clock (SCK) |

---

[Back to the repository experiment index](../README.md)
