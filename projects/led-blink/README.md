# LED Blink

Blink an LED once per second using the onboard LED and then an external LED.

## Components

| Component | Quantity / specification |
| --- | --- |
| Arduino board | 1 × Arduino Uno R3 |
| USB cable | 1 |
| LED | 1 onboard LED or 1 external LED |
| Current-limiting resistor | 1 × 330 Ω for the external LED |
| Breadboard and jumper wires | 1 breadboard and 2 male-to-male jumper wires for the external LED |

## Wiring

| Variant | Connections |
| --- | --- |
| Built-in | Onboard LED on D13. No external wiring. |
| External | D8 → 330 Ω resistor → LED anode (+). LED cathode (−) → GND. |

## Arduino sketch

- [Built-in LED blink](built-in-blink/built-in-blink.ino)
- [External LED blink](external-blink/external-blink.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

Check that the external LED is oriented correctly and that the resistor is in series. Both sketches turn the LED on for one second and off for one second.

## Photos

![Placeholder for the LED Blink circuit photo](images/circuit-placeholder.svg)

Replace this placeholder with a build photo when available.
