# DoorCheck

DoorCheck is a student-built, ESP32-based doorway reminder prototype. It is intended to detect when someone is leaving and warn them if a registered essential item (such as a wallet) appears to have been left behind.

## Project status

**Stage:** Initial setup and hardware preparation. Hardware has been ordered; the exact board and sensor models still need to be recorded.

This repository currently contains project documentation and development scaffolding. Firmware and hardware behavior are not yet implemented or validated.

## Intended prototype behavior

1. Detect a likely departure at the doorway.
2. Check whether the registered BLE-tracked item appears to be traveling with the user.
3. If the item appears to be missing, activate an audible warning.
4. If the item appears to be present, show a green LED indication.

The first prototype should focus on one tracked item and one doorway. Additional items and more advanced localization can be considered after the basic system is measured and reliable.

## Proposed system

- **Controller:** ESP32 development board.
- **Item tracking:** BLE tag/beacon attached to an essential item.
- **Doorway/departure detection:** Motion or presence sensor(s), selected to match the ordered hardware.
- **Feedback:** Buzzer and status LEDs.
- **Processing:** Local ESP32 logic; the intended prototype should work offline.

## Important technical limitation

BLE signal strength (RSSI) is noisy and does not by itself prove that an item is being carried. Walls, body position, orientation, interference, and distance can change readings. The team should measure real readings and combine them with doorway/motion events before deciding that an item is missing. Treat the first version as a heuristic prototype, not a guaranteed item detector.

## Repository structure

```text
DoorCheck/
├── docs/             # Project design, hardware notes, test plans
├── firmware/         # ESP32 firmware (PlatformIO)
├── tests/            # Test plans and supporting tests
├── .gitignore
├── CONTRIBUTING.md
└── README.md
```

## Getting started

1. Read [docs/project-overview.md](docs/project-overview.md).
2. Record the exact ESP32 board, BLE tag, sensors, buzzer, and LEDs in [docs/hardware.md](docs/hardware.md).
3. Install [Visual Studio Code](https://code.visualstudio.com/), Git, and the PlatformIO IDE extension.
4. Wait to select the PlatformIO board identifier until the exact ESP32 board model is confirmed.
5. Follow [CONTRIBUTING.md](CONTRIBUTING.md) for branches, commits, and pull requests.

## Team workflow

- Use GitHub Issues for individual tasks and bugs.
- Create a feature branch for each task; do not commit directly to `main`.
- Open a pull request and request a teammate review before merging.
- Keep wiring changes, pin assignments, and test results documented.

## Safety

Disconnect USB power before changing wiring. Check the voltage requirements and pin limits for the exact ESP32 board and each component before connecting them. Do not connect a buzzer, motor, or other load directly to a GPIO unless its electrical requirements allow it; use an appropriate driver circuit when needed.

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE).
