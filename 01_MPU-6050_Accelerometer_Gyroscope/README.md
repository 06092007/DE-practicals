# Experiment 01 — Interfacing MPU-6050 Accelerometer and Gyroscope with Arduino Uno

**Target Board:** Arduino Uno  
**Libraries & Configuration:** Wire.h (built-in); I2C Address: 0x68 (0x69 if AD0 HIGH); Baud: 115200  

## Aim
To interface the MPU-6050 6-axis Inertial Measurement Unit (IMU) sensor with an Arduino Uno over the I2C bus and display real-time X, Y, and Z acceleration and gyroscope values on the Serial Monitor.

## Files
- Source code: [`MPU-6050_Accelerometer_Gyroscope.cpp`](./MPU-6050_Accelerometer_Gyroscope.cpp)
- Lab report PDF (Title, Aim, Objectives, Theory, Schematic, Output & Conclusion): [`MPU-6050_Accelerometer_Gyroscope.pdf`](./MPU-6050_Accelerometer_Gyroscope.pdf)

## Pin Connections

| Module / Pin | Arduino Uno Pin | Notes |
|---|---|---|
| `VCC` | `5V` | Power supply (onboard 3.3 V regulator; use 3.3V if module lacks regulator) |
| `GND` | `GND` | Common ground |
| `SDA` | `A4` | I2C Serial Data line |
| `SCL` | `A5` | I2C Serial Clock line |
| `AD0` | `GND (optional)` | Sets I2C address to 0x68 (HIGH sets 0x69) |

---

[Back to the repository experiment index](../README.md)
