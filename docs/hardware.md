# Hardware Inventory and Wiring Notes

Fill this document in from the actual items received. Do not assume component models or pin assignments.

## Inventory

| Component | Exact model / link | Quantity | Verified |
|---|---|---:|---|
| ESP32 development board | TBD | TBD | No |
| BLE tracker/tag | TBD | TBD | No |
| Motion/presence sensor | TBD | TBD | No |
| Buzzer | TBD | TBD | No |
| Green LED | TBD | TBD | No |
| Other status LED(s) | TBD | TBD | No |
| Resistors | TBD | TBD | No |
| Breadboard and jumper wires | TBD | TBD | No |
| USB cable / power supply | TBD | TBD | No |

## Before wiring

- Identify the exact ESP32 board revision and its logic voltage.
- Identify each sensor's supply voltage, output type, and current requirements.
- Confirm whether sensor outputs are 3.3 V compatible with the ESP32 GPIO.
- Use a suitable current-limiting resistor for each LED.
- Check the buzzer's voltage/current. Use a transistor or driver if required.
- Establish a common ground where required by the circuit.
- Disconnect power before changing connections.

## Pin map

| Function | ESP32 GPIO | Component pin | Notes |
|---|---|---|---|
| Motion/presence sensor output | TBD | TBD | Set after model is confirmed |
| Buzzer control | TBD | TBD | Driver may be required |
| Green LED | TBD | TBD | Series resistor required |
| BLE | Built-in radio | N/A | No external GPIO by default |

## Wiring diagram

Add a verified schematic or photograph under `docs/circuit-diagrams/` once the physical components are identified and tested.

## Test notes

Record date, setup, expected behavior, observed behavior, and any issues for each hardware test.
