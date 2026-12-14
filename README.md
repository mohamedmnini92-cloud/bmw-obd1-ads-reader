# BMW Classic OBD1 / Diagnostics Code Decoder (ESP32)

An open-source embedded diagnostics utility for ESP32 designed around classic BMW diagnostic interfaces (such as 20-pin engine bay diagnostic connectors), mapping fault codes to human-readable descriptions and common troubleshooting causes.

## Features
- Structured fault-code lookup table (`include/dtc_codes.h`) for classic engine/sensor diagnostics.
- Clean serial reporting with subsystem identification and likely root causes.
- Designed to be extended with pulse/signal capture, OLED telemetry display, or a browser-based WebSerial interface.

## Hardware & Safety Notice
ESP32 GPIO pins operate at **3.3V logic** and are **not** 5V/12V tolerant. Automotive diagnostic lines can carry higher voltages, noise, or transients. Always use appropriate voltage protection, level shifting, or opto-isolation before connecting any microcontroller to a vehicle.

## Getting Started
1. Create a new repository or project using `include/dtc_codes.h` and `src/main.cpp`.
2. Flash to an ESP32 board and open the Serial Monitor at `115200` baud.
3. Enter a fault code (e.g., `1215`) to verify decoder output.

## Roadmap
- [ ] Add pulse-train / blink-code decoder state machine
- [ ] Add 128x64 OLED live fault display support
- [ ] Add WebSerial browser dashboard for mobile/laptop diagnostics

## License
MIT License