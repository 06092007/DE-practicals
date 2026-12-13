# Experiment 06 — Interfacing DHT11 Temperature and Humidity Sensor with Arduino Uno

**Target Board:** Arduino Uno  
**Libraries & Configuration:** DHT.h (Adafruit DHT sensor library); Signal Pin: D2; Polling delay: 2000 ms; Baud: 9600  

## Aim
To interface a DHT11 digital temperature and humidity sensor with an Arduino Uno and display real-time relative humidity (%RH) and temperature (°C and °F) on the Serial Monitor.

## Files
- Source code: [`DHT11_Temperature_Humidity_Sensor.cpp`](./DHT11_Temperature_Humidity_Sensor.cpp)
- Lab report PDF (Title, Aim, Objectives, Theory, Schematic, Output & Conclusion): [`DHT11_Temperature_Humidity_Sensor.pdf`](./DHT11_Temperature_Humidity_Sensor.pdf)

## Pin Connections

| Module / Pin | Arduino Uno Pin | Notes |
|---|---|---|
| `(-) / GND` | `GND` | Common ground |
| `(Middle) / VCC` | `5V` | 5 V DC power supply |
| `(S) Signal / Data` | `D2` | Single-wire bidirectional data pin |

---

[Back to the repository experiment index](../README.md)
