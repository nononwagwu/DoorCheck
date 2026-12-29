# Test Plan

Record each test with: test ID, date, hardware revision, setup, steps, expected result, actual result, pass/fail, and notes.

## Initial test scenarios

1. **Tag present and carried:** walk through the doorway with the tagged item; record BLE observations and system decision.
2. **Tag left behind:** walk through without the tagged item; record whether the system flags it as missing.
3. **Stationary movement:** move near the doorway without leaving; check for unwanted alerts.
4. **Approach and turn back:** approach the door and return; check whether the system incorrectly treats this as an exit.
5. **Repeated trials:** repeat carried and left-behind scenarios and calculate false-positive and false-negative rates.
6. **Offline operation:** disconnect internet access and verify the prototype still works.

Do not claim reliable detection based on a single successful trial. Keep raw observations where practical.
