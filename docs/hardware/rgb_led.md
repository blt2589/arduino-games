# RGB LED Module

## Overview

This module provides three independently controlled LEDs (Red, Green, and Blue) in a single package. By combining the three colors, a wide range of colors can be produced.

Unlike a bare RGB LED, this module includes current limiting resistors, allowing it to be connected directly to ESP32 GPIO pins.

---

## Module Information

| Property | Value |
|----------|-------|
| Device | RGB LED Module |
| Interface | Digital GPIO |
| Supply Voltage | 3.3V / 5V compatible |
| Built-in Resistors | Yes |
| Number of GPIO Pins Required | 3 |
| Common Connection | GND (Common Cathode) *(to be verified)* |

---

## Pinout

| Module Pin | Description |
|------------|-------------|
| R | Red LED |
| G | Green LED |
| B | Blue LED |
| - | Ground |

*Pin order should be verified from the back of the module.*

---

## ESP32 Connections

| ESP32 GPIO | Module Pin |
|------------|------------|
| GPIO 4 | R |
| GPIO 5 | G |
| GPIO 6 | B |
| GND | - |

These GPIO assignments are temporary and can be changed later.

---

## How it Works

Each GPIO controls one LED.

```
GPIO HIGH → LED ON
GPIO LOW  → LED OFF
```

If the module is determined to be Common Anode instead, the logic will be reversed.

---

## Planned Uses

This module will eventually serve as the system status indicator.

| Color | Meaning |
|--------|---------|
| Blue | Booting |
| Green | Ready |
| Yellow | Saving Image |
| Cyan | SD Card Activity |
| Purple | Wi-Fi Activity |
| Red | Error |
| Off | Sleeping |

---

## Notes

- Module appears to include three surface-mount current-limiting resistors.
- External resistors should not be required.
- Suitable for direct connection to ESP32 GPIO pins.
- Supports color mixing through PWM.

---

## Future Improvements

- Brightness control using PWM
- Smooth fades
- Status animation library
- Non-blocking LED controller