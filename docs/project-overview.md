# Project Overview

## Problem

People sometimes leave home without essential belongings.

## Goal

Build a low-cost, offline doorway device that checks whether a registered essential item appears to be traveling with the person leaving and provides a warning when the item may have been forgotten.

## Initial scope

The first prototype should support:
- One ESP32 development board.
- One BLE tracker attached to one essential item.
- A doorway/departure signal from the selected motion or presence sensor(s).
- A buzzer warning when the tracked item is judged absent.
- A green LED indication when the item is judged present.

## Proposed event flow

1. A sensor detects activity near the doorway.
2. Firmware waits for or confirms a likely exit event (rather than reacting to every movement).
3. The ESP32 scans for the registered BLE tracker over a defined observation window.
4. Firmware evaluates signal observations and sensor context.
5. Firmware signals either likely-present or likely-missing.

Exact thresholds, observation windows, sensor placement, and departure logic must be determined experimentally. BLE RSSI alone is not reliable proof of possession.

## Non-goals for the first prototype

- Guaranteed detection of every item in every environment.
- Multi-room indoor positioning.
- Cloud services or a mobile application.
- UWB localization unless the ordered hardware and project budget justify it.

## Open engineering questions

- What exact ESP32 board and BLE tag were ordered?
- Which motion/presence sensor(s) are included?
- Does the tracker advertise BLE packets continuously, and can the ESP32 scan it reliably?
- How will the system distinguish entering from leaving?
- What false-alarm rate is acceptable?
- Where will the doorway unit be mounted and powered?

## Success criteria for the first demo

- Detect a repeatable doorway event.
- Detect the registered tag in repeated carried-item trials.
- Detect the tag as absent in repeated left-behind trials.
- Produce the correct buzzer/LED response in a documented test set.
- Record false positives and false negatives rather than reporting only successful trials.
- Operate without an internet connection.
