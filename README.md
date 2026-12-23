# Arduino Projects

Collection of Arduino/ESP32 projects covering: servomotor, analog & ADC, DHT22, liquid crystal screen (I2C), Bluetooth, UART, I2C, and Wi-Fi STA.

All sketches were copied from `C:\Users\Administrateur\Documents\Arduino` on the local PC and reorganized into topic folders for clarity.

## Repository layout

| Folder | Topic | Contents |
|--------|-------|----------|
| `01-analog-adc/` | Analog & ADC | ADC temperature readings, ultrasonic distance + serial output |
| `02-servomotor/` | Servomotor | Servo control notes + reference sweep example |
| `03-bluetooth-uart/` | Bluetooth & UART | Bluetooth smart-home controller (SerialBT) |
| `04-wifi-sta-blynk/` | Wi-Fi STA | ESP32 Wi-Fi STA + Blynk smart home |
| `05-dht22/` | DHT22 | DHT22 library example (reference) |
| `06-lcd-i2c/` | Liquid Crystal & I2C | LiquidCrystal_I2C library examples (reference) |

## How to use

1. Install the Arduino IDE (or VS Code + Arduino extension).
2. Install the required libraries via Library Manager:
   - `ESP32Servo` (by Kevin Harrington / John K. Bennett)
   - `DHT22`
   - `LiquidCrystal_I2C`
   - `Blynk` (by Blynk)
   - `BluetoothSerial` (built-in for ESP32)
3. Open the `.ino` file inside any topic folder, select your board (e.g. ESP32 Dev Module), choose the COM port, and upload.
4. See `WIRING.md` for pin connections and `PROJECTS.md` for per-project details.

## Important notes

- The `wifi-sta-smart-home` sketch contains a hard-coded Blynk auth token, SSID, and password. **Change these before uploading** to your own Blynk template and Wi-Fi network.
- DHT22 and Liquid Crystal projects do **not** include user-written sketches on the PC. Only the installed-library example sketches are included, clearly marked as reference.
- Board target: ESP32 (all sketches use ESP32-specific pins and libraries such as `ESP32Servo`, `WiFi.h`, `BluetoothSerial`).

## License

MIT License. See `LICENSE`.
