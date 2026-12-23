# Wiring / Pinout Guide

Common ESP32 connections used across the projects. All projects target an ESP32 board.

## Pin reference

| Function | GPIO | Notes |
|----------|------|-------|
| LED | GPIO 2 | Built-in / external LED |
| Button / input | GPIO 4 | `INPUT_PULLUP` |
| Output / buzzer | GPIO 5 | Digital output |
| Ultrasonic trigger | GPIO 18 | 10 µs pulse |
| Ultrasonic echo | GPIO 19 | `pulseIn` |
| Servo signal | GPIO 23 | `ESP32Servo.attach(23)` |
| Analog temperature / ADC | GPIO 36 | `analogRead(36)`, 3.3 V / 4095 |
| SDA (I2C LCD) | GPIO 21 | typical ESP32 I2C SDA |
| SCL (I2C LCD) | GPIO 22 | typical ESP32 I2C SCL |

*Note: SDA/SCL are typical defaults for the LiquidCrystal_I2C library examples; verify against your LCD backpack.*

## Ultrasonic (HC-SR04) wiring

- VCC → 5 V
- Trig → GPIO 18
- Echo → GPIO 19
- GND → GND

## Analog temperature sensor wiring

- VCC → 3.3 V
- Signal → GPIO 36 (ADC)
- GND → GND

## Servomotor wiring

- VCC → 5 V
- Signal → GPIO 23
- GND → GND

## DHT22 wiring (reference)

- VCC → 3.3 V or 5 V
- Data → any GPIO (with 4.7 kΩ pull-up)
- GND → GND

## I2C LCD (LiquidCrystal_I2C) wiring (reference)

- VCC → 5 V
- GND → GND
- SDA → GPIO 21
- SCL → GPIO 22

## Wi-Fi / Blynk project

- Connect ESP32 to your Wi-Fi network (STA mode).
- Update `BLYNK_AUTH_TOKEN`, `ssid`, and `password` in `04-wifi-sta-blynk/wifi-sta-smart-home/wifi-sta-smart-home.ino` before uploading.

## Bluetooth project

- Device name: `ESP32_ahmed` (changeable in `03-bluetooth-uart/bluetooth-smart-home/bluetooth-smart-home.ino`).
- Pair from a phone/PC and send single-char commands (`t`, `d`, `l`, `o`, `s`, `n`, `b`, `r`).
