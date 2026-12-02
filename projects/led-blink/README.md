# LED Blink

Blink an LED once per second using the onboard LED and then an external LED.

## Components

| Variant | Parts |
| --- | --- |
| Built-in | 1 ELEGOO UNO R3, 1 USB cable, and the board’s built-in LED |
| External | 1 ELEGOO UNO R3, 1 USB cable, 1 breadboard, 1 LED, 1 × 330 Ω resistor, and 2 male-to-male jumper wires |

## Wiring

| Variant | Connections |
| --- | --- |
| Built-in | Onboard LED on D13. No external wiring. |
| External | D8 → 330 Ω resistor → LED anode (+). LED cathode (−) → GND. |

## Arduino sketch

Two sketches recovered from the course notes.

- [Built-in LED blink](built-in-blink/built-in-blink.ino)
- [External LED blink](external-blink/external-blink.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

Check that the external LED is oriented correctly and that the resistor is in series. Both sketches turn the LED on for one second and off for one second.

## Photos

![Placeholder for the LED Blink circuit photo](images/circuit-placeholder.svg)

Replace this placeholder with a build photo when available.
