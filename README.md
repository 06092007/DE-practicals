<div align="center">

# Digital Electronics and Interfacing (DEI) Lab
### Hardware & Microcontroller Practical Portfolio (Experiments 01–08)

![Platform](https://img.shields.io/badge/Platform-Arduino%20Uno%20%7C%20ESP32-blue?style=flat-square&logo=arduino)
![Language](https://img.shields.io/badge/Language-C%2B%2B%20(Arduino%20IDE)-orange?style=flat-square&logo=cplusplus)
![Experiments](https://img.shields.io/badge/Experiments-8%2F8%20Complete-brightgreen?style=flat-square)

A structured collection of Digital Electronics and Interfacing (26AIE1003) lab experiments. Each experiment has its own folder containing a `.cpp` source code file, a complete formatted lab report `.pdf` (Title, Aim, Objectives, Theory, Pin Mapping, Vector Interfacing Diagram, Algorithm, Source Code, Output & Conclusion), and a `README.md`.

</div>

## Student & Course

| Attribute | Details |
|---|---|
| Candidate | Kunal Anilkumar Tupate |
| Roll / Enrollment No. | 44 / ADT26SAIB0355 |
| Institution | MIT School of Artificial Intelligence (SOAI), MIT-ADT University, Pune |
| Course | Digital Electronics and Interfacing Lab |
| Course Code | 26AIE1003 |
| Program & Division | FY B.Tech AI & Data Science — SOAI Div 5 |

## Experiment Index

| # | Experiment Topic | Board | Folder | Source | Lab Report |
|---:|---|---|---|---|---|
| 01 | MPU-6050 Accelerometer & Gyroscope (I2C IMU) | Arduino Uno | [`01_MPU-6050_Accelerometer_Gyroscope/`](./01_MPU-6050_Accelerometer_Gyroscope/) | [`MPU-6050_Accelerometer_Gyroscope.cpp`](./01_MPU-6050_Accelerometer_Gyroscope/MPU-6050_Accelerometer_Gyroscope.cpp) | [`MPU-6050_Accelerometer_Gyroscope.pdf`](./01_MPU-6050_Accelerometer_Gyroscope/MPU-6050_Accelerometer_Gyroscope.pdf) |
| 02 | 0.96-Inch I2C OLED Display (SSD1306) | Arduino Uno | [`02_0.96_Inch_OLED_Display_I2C/`](./02_0.96_Inch_OLED_Display_I2C/) | [`OLED_0.96_Inch_Display_I2C.cpp`](./02_0.96_Inch_OLED_Display_I2C/OLED_0.96_Inch_Display_I2C.cpp) | [`OLED_0.96_Inch_Display_I2C.pdf`](./02_0.96_Inch_OLED_Display_I2C/OLED_0.96_Inch_Display_I2C.pdf) |
| 03 | Servo Motor Interfacing (PWM Angular Control) | Arduino Uno | [`03_Servo_Motor_Interfacing/`](./03_Servo_Motor_Interfacing/) | [`Servo_Motor_Interfacing.cpp`](./03_Servo_Motor_Interfacing/Servo_Motor_Interfacing.cpp) | [`Servo_Motor_Interfacing.pdf`](./03_Servo_Motor_Interfacing/Servo_Motor_Interfacing.pdf) |
| 04 | Automatic Door System (Servo + HC-SR04) | Arduino Uno | [`04_Automatic_Door_Opening_System/`](./04_Automatic_Door_Opening_System/) | [`Automatic_Door_Opening_System.cpp`](./04_Automatic_Door_Opening_System/Automatic_Door_Opening_System.cpp) | [`Automatic_Door_Opening_System.pdf`](./04_Automatic_Door_Opening_System/Automatic_Door_Opening_System.pdf) |
| 05 | Ultrasonic Distance Alert System (HC-SR04 + Buzzer) | Arduino Uno | [`05_Ultrasonic_Distance_Alert_System/`](./05_Ultrasonic_Distance_Alert_System/) | [`Ultrasonic_Distance_Alert_System.cpp`](./05_Ultrasonic_Distance_Alert_System/Ultrasonic_Distance_Alert_System.cpp) | [`Ultrasonic_Distance_Alert_System.pdf`](./05_Ultrasonic_Distance_Alert_System/Ultrasonic_Distance_Alert_System.pdf) |
| 06 | DHT11 Temperature & Humidity Sensor | Arduino Uno | [`06_DHT11_Temperature_Humidity_Sensor/`](./06_DHT11_Temperature_Humidity_Sensor/) | [`DHT11_Temperature_Humidity_Sensor.cpp`](./06_DHT11_Temperature_Humidity_Sensor/DHT11_Temperature_Humidity_Sensor.cpp) | [`DHT11_Temperature_Humidity_Sensor.pdf`](./06_DHT11_Temperature_Humidity_Sensor/DHT11_Temperature_Humidity_Sensor.pdf) |
| 07 | MAX7219 4-in-1 LED Dot Matrix Scrolling Display | Arduino Uno | [`07_MAX7219_LED_Matrix_Scrolling_Display/`](./07_MAX7219_LED_Matrix_Scrolling_Display/) | [`MAX7219_LED_Matrix_Scrolling_Display.cpp`](./07_MAX7219_LED_Matrix_Scrolling_Display/MAX7219_LED_Matrix_Scrolling_Display.cpp) | [`MAX7219_LED_Matrix_Scrolling_Display.pdf`](./07_MAX7219_LED_Matrix_Scrolling_Display/MAX7219_LED_Matrix_Scrolling_Display.pdf) |
| 08 | ESP32 Architecture & Onboard LED Blink (GPIO 2) | ESP32 Dev Module | [`08_ESP32_Onboard_LED_Blink/`](./08_ESP32_Onboard_LED_Blink/) | [`ESP32_Onboard_LED_Blink.cpp`](./08_ESP32_Onboard_LED_Blink/ESP32_Onboard_LED_Blink.cpp) | [`ESP32_Onboard_LED_Blink.pdf`](./08_ESP32_Onboard_LED_Blink/ESP32_Onboard_LED_Blink.pdf) |

## Repository Layout

```text
Reference_image.png
01_MPU-6050_Accelerometer_Gyroscope/
  ├── MPU-6050_Accelerometer_Gyroscope.cpp
  ├── MPU-6050_Accelerometer_Gyroscope.pdf
  └── README.md
...
08_ESP32_Onboard_LED_Blink/
  ├── ESP32_Onboard_LED_Blink.cpp
  ├── ESP32_Onboard_LED_Blink.pdf
  └── README.md
```

## Hardware Wiring Reference

See [`Reference_image.png`](./Reference_image.png) for a combined breadboard/module connection diagram covering all 8 practicals (including `3.3V` safe power for OLED & MPU-6050 and external `5V` supply + common `GND` for SG90 servos).

## Quick Library & Flashing Notes

- **Exp 01 (MPU-6050):** Uses built-in `Wire.h`; I2C address `0x68`; set Serial Monitor to **115200 baud**.
- **Exp 02 (0.96" OLED):** Needs `Adafruit_SSD1306` + `Adafruit_GFX` + built-in `Wire.h`; I2C address `0x3C` (try `0x3D` if screen stays blank).
- **Exp 03 & 04 (Servo / Automatic Door):** Uses built-in `Servo.h` (`D6` PWM) + HC-SR04 (`Trig=D9`, `Echo=D10`).
- **Exp 05 (Ultrasonic Distance Alert):** Uses active-low buzzer on `D8` (`LOW = ON`, `HIGH = OFF`) with `distanceCm > 0` timeout filter.
- **Exp 06 (DHT11):** Needs `DHT.h` (Adafruit DHT sensor library) on `D2`; keep `delay(2000)` between reads.
- **Exp 07 (MAX7219 4-in-1):** Needs `MD_Parola` + `MD_MAX72xx` + built-in `SPI.h`; use `MD_MAX72XX::FC16_HW` so text is not reversed.
- **Exp 08 (ESP32 LED Blink):** Select **Board → ESP32 Dev Module**; no external wiring (onboard blue LED on `GPIO 2 / D2`); hold **BOOT** if upload stalls on `Connecting...`.

---

*MIT School of Artificial Intelligence · MIT-ADT University, Pune*
