# Experiment 05 — Ultrasonic Distance Alert System with Active-Low Buzzer on Arduino Uno

**Target Board:** Arduino Uno  
**Libraries & Configuration:** Built-in Arduino GPIO & pulseIn(); Trig D9, Echo D10, Buzzer D8; Baud: 9600  

## Aim
To interface an HC-SR04 ultrasonic sensor and a 3-pin active-low buzzer module with an Arduino Uno to measure live object distance and trigger an audible proximity alert below 15 cm.

## Files
- Source code: [`Ultrasonic_Distance_Alert_System.cpp`](./Ultrasonic_Distance_Alert_System.cpp)
- Lab report PDF (Title, Aim, Objectives, Theory, Schematic, Output & Conclusion): [`Ultrasonic_Distance_Alert_System.pdf`](./Ultrasonic_Distance_Alert_System.pdf)

## Pin Connections

| Module / Pin | Arduino Uno Pin | Notes |
|---|---|---|
| `Ultrasonic VCC` | `5V` | Power supply |
| `Ultrasonic GND` | `GND` | Common ground |
| `Ultrasonic Trig` | `D9` | Triggers the 10 us ultrasonic burst |
| `Ultrasonic Echo` | `D10` | Reads reflected pulse width |
| `Buzzer VCC (+)` | `5V` | Power supply for 3-pin active-low module |
| `Buzzer GND (-)` | `GND` | Common ground |
| `Buzzer I/O (Signal)` | `D8` | Active-low control (LOW = ON, HIGH = OFF) |

---

[Back to the repository experiment index](../README.md)
