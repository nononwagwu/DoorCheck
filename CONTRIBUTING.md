# Contributing to DoorCheck

## Workflow

1. Check the GitHub Project board and Issues before starting work.
2. Assign yourself an issue or ask the team to assign it.
3. Create a branch from the latest `main` branch:
   - `feature/<short-name>` for features
   - `fix/<short-name>` for fixes
   - `docs/<short-name>` for documentation
4. Make focused commits with clear messages (for example, `docs: record ESP32 pin map`).
5. Push your branch and open a pull request into `main`.
6. Link the relevant issue in the pull request (for example, `Closes #12`).
7. Request at least one teammate review. Merge only after review and any required tests.

## Ground rules

- Do not commit directly to `main`.
- Do not commit Wi-Fi passwords, API keys, private credentials, or personal data.
- Do not guess hardware models, GPIO assignments, or electrical ratings. Verify them from the actual component documentation.
- Update documentation when wiring, pin assignments, behavior, or test procedures change.
- Include test steps and results in pull requests. If hardware is unavailable, state that the change is untested on hardware.

## Commit message format

Use a short type and description:

- `feat: add BLE scan prototype`
- `fix: debounce doorway trigger`
- `docs: document sensor wiring`
- `test: add RSSI sampling notes`
- `chore: configure PlatformIO`
