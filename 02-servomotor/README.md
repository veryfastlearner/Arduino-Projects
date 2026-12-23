# Servomotor

No standalone user-written servo sketch was found on the PC. Servo control is embedded inside these user projects:

- `03-bluetooth-uart/bluetooth-smart-home/` — servo on GPIO 23 via `ESP32Servo`, Bluetooth commands `s`/`n` to open/close.
- `04-wifi-sta-blynk/wifi-sta-smart-home/` — servo on GPIO 23, Blynk virtual pins V3/V5 control angle.

A reference `Sweep` example from the `ESP32Servo` library is included under `sweep/` for quick testing. It is **not** user-written; it is a library example.

### Reference: `sweep/Sweep.ino` (ESP32Servo library example)
Sweeps the servo from 0 to 180 degrees and back. Use it to verify your servo on GPIO 23 works before integrating into the smart-home projects.

### Required library
- `ESP32Servo`
