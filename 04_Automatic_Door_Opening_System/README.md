# Experiment 04 — Automatic Door Opening System Using Servo Motor and Ultrasonic Sensor

**Target Board:** Arduino Uno  
**Libraries & Configuration:** Servo.h (built-in); Servo D6, HC-SR04 Trig D9 / Echo D10; Baud: 9600  

## Aim
To design and implement a touchless automatic door opening system using an HC-SR04 ultrasonic distance sensor and an SG90 servo motor controlled by an Arduino Uno.

## Files
- Source code: [`Automatic_Door_Opening_System.cpp`](./Automatic_Door_Opening_System.cpp)
- Lab report PDF (Title, Aim, Objectives, Theory, Schematic, Output & Conclusion): [`Automatic_Door_Opening_System.pdf`](./Automatic_Door_Opening_System.pdf)

## Pin Connections

| Module / Pin | Arduino Uno Pin | Notes |
|---|---|---|
| `Servo Red / Brown` | `5V / GND` | Servo power supply and common ground |
| `Servo Orange` | `D6 (PWM)` | Servo control signal |
| `HC-SR04 VCC / GND` | `5V / GND` | Ultrasonic module power and common ground |
| `HC-SR04 Trig` | `D9` | Output trigger pulse (10 us HIGH) |
| `HC-SR04 Echo` | `D10` | Input echo pulse duration |

---

[Back to the repository experiment index](../README.md)
