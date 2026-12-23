# Liquid Crystal Screen & I2C

No user-written LCD sketch was found on the PC. The `LiquidCrystal_I2C` library is installed in the local Arduino `libraries` folder.

The sketches in this folder are **library examples**, included for reference only. They are **not** user-written:

- `HelloWorld.ino` — basic "Hello World" on the I2C LCD
- `CustomChars.ino` — custom characters on the I2C LCD
- `SerialDisplay.ino` — display Serial input on the I2C LCD

### Required library
- `LiquidCrystal_I2C`

### Wiring (typical ESP32)
- VCC → 5 V
- GND → GND
- SDA → GPIO 21
- SCL → GPIO 22

See `WIRING.md` for more details.
