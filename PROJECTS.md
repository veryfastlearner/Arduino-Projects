# Project Details

Per-project description, board, pins, libraries, and behavior.

## 01-analog-adc / adc-temperature (`sketch_dec17a`)

- **Topic:** Analog & ADC, UART (Serial)
- **Board:** ESP32
- **Pins:** ADC1 channel 0 (GPIO 36), LED GPIO 2, buzzer/relay GPIO 5, button GPIO 4
- **Libraries:** none (built-in `analogRead`)
- **What it does:** Reads an analog temperature sensor on GPIO 36, converts ADC to voltage then to Celsius, turns an LED on with a button, triggers GPIO 5 when temperature exceeds 30 C, prints temperature to Serial every 500 ms.
- **Source file:** `sketch_dec17a/sketch_dec17a.ino`

## 01-analog-adc / adc-ultrasonic-serial (`withoutlcd`)

- **Topic:** Analog & ADC, UART (Serial), ultrasonic distance
- **Board:** ESP32
- **Pins:** ADC GPIO 36 (temp), trigger GPIO 18, echo GPIO 19, LED GPIO 2, output GPIO 5, button GPIO 4
- **Libraries:** none
- **What it does:** Reads temperature from ADC, drives an ultrasonic sensor (trigger/echo) to measure distance, controls LEDs via button and temperature threshold, prints temp and distance to Serial.
- **Source file:** `serial/withoutlcd/withoutlcd.ino`

## 03-bluetooth-uart / bluetooth-smart-home (`withoutlcd_copy`)

- **Topic:** Servomotor, Bluetooth, UART (SerialBT), Analog & ADC
- **Board:** ESP32
- **Pins:** Servo GPIO 23, trigger GPIO 18, echo GPIO 19, LED GPIO 2, output GPIO 5, ADC GPIO 36
- **Libraries:** `ESP32Servo`, `BluetoothSerial` (built-in)
- **What it does:** Bluetooth-controlled smart home. Commands sent over SerialBT (`ESP32_ahmed`): `t` temperature, `d` distance, `l`/`o` LED on/off, `s`/`n` servo open/close, `b` buzzer, `r` full status. Includes obstacle detection moving the servo.
- **Source file:** `serial/withoutlcd_copy_20261217140102/withoutlcd_copy_20261217140102.ino`

## 04-wifi-sta-blynk / wifi-sta-smart-home (`wifi`)

- **Topic:** Wi-Fi STA, Blynk, Servomotor, Analog & ADC
- **Board:** ESP32
- **Pins:** Servo GPIO 23, trigger GPIO 18, echo GPIO 19, LED GPIO 2, output GPIO 5, ADC GPIO 36
- **Libraries:** `ESP32Servo`, `WiFi.h`, `BlynkSimpleEsp32.h` (`Blynk`)
- **What it does:** Connects to Wi-Fi in STA mode and Blynk cloud. Virtual pins V0-V5 control LEDs and servo. Reads ultrasonic distance and ADC temperature, pushes them to Blynk (V1, V2), logs an obstacle event when distance < 20 cm.
- **WARNING:** Contains hard-coded Blynk auth token, SSID, and password. Replace with your own credentials before use.
- **Source file:** `wifi_sta/wifi/wifi.ino`

## 02-servomotor

- No standalone user servo sketch was found on the PC. Servo control is embedded in the Bluetooth and Wi-Fi/Blynk projects above (servo on GPIO 23 via `ESP32Servo`).
- A reference `Sweep` example from the `ESP32Servo` library is included for quick testing.

## 05-dht22

- The `DHT22` library is installed on the PC, but no user-written DHT22 sketch was found.
- `05-dht22/dht22test.ino` is the library's example sketch, included as reference only. Marked `// REFERENCE: library example, not user-written`.

## 06-lcd-i2c

- The `LiquidCrystal_I2C` library is installed on the PC, but no user-written LCD sketch was found.
- `HelloWorld.ino`, `CustomChars.ino`, `SerialDisplay.ino` are library examples included as reference only. Each is marked `// REFERENCE: library example, not user-written`.

## Credits / libraries used

- `ESP32Servo` — servo control
- `DHT22` — temperature/humidity sensor
- `LiquidCrystal_I2C` — I2C character LCD
- `Blynk` — IoT cloud control (Wi-Fi STA project)
- `BluetoothSerial` — Bluetooth classic (built-in on ESP32)
