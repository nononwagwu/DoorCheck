# Firmware

The ESP32 firmware will be developed here using PlatformIO and the Arduino framework unless the team chooses another framework.

## Current status

No firmware has been implemented yet. The exact ESP32 board model is still needed before creating a correct `platformio.ini`.

## Planned modules

- `main.cpp`: application setup and event loop.
- BLE tracker module: scan for and identify the registered tag; collect observations.
- Motion/departure module: read the doorway sensor(s) and determine when to evaluate belongings.
- Alert module: control the buzzer and status LEDs.
- Configuration: keep hardware pin assignments and thresholds in one documented place.

Do not copy example GPIO numbers into the final configuration until they have been checked against the exact board and wiring.
