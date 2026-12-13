# Experiment 08 — Understanding ESP32 Architecture and Blinking the Onboard LED (D2 / GPIO 2)

**Target Board:** ESP32 Dev Module  
**Libraries & Configuration:** Built-in ESP32 Arduino Core; No external wiring (USB only); Onboard Blue LED: GPIO 2 (D2)  

## Aim
To study the hardware architecture, pinout, and key features of the ESP32 microcontroller development board and write a program to blink the onboard LED connected to pin D2 (GPIO 2).

## Files
- Source code: [`ESP32_Onboard_LED_Blink.cpp`](./ESP32_Onboard_LED_Blink.cpp)
- Lab report PDF (Title, Aim, Objectives, Theory, Schematic, Output & Conclusion): [`ESP32_Onboard_LED_Blink.pdf`](./ESP32_Onboard_LED_Blink.pdf)

## Pin Connections

| Module / Pin | ESP32 Dev Module Pin | Notes |
|---|---|---|
| `USB Port` | `PC USB Cable` | Provides 5 V power (stepped down to 3.3 V) and UART flashing |
| `Onboard Blue LED` | `GPIO 2 (D2)` | Internally wired on ESP32 DevKit V1 (no external breadboard wiring) |

---

[Back to the repository experiment index](../README.md)
