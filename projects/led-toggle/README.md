# LED Toggle

Toggle the LED on or off with each new button press.

## Components

| **Component** | **Quantity / specification** |
| --- | --- |
| Arduino board | 1 × Arduino Uno R3 |
| USB cable | 1 |
| LED | 1 |
| Current-limiting resistor | 1 |
| Push button | 1 |
| Breadboard and jumper wires | 1 breadboard and at least 4 jumper wires |

## Wiring

| Component | Connection in this sketch |
| --- | --- |
| LED | D8 → series resistor → LED anode. Cathode → GND. |
| Push button | D7 → button → GND. |

## Arduino sketch

This example sketch uses the same LED and button wiring as Push Button LED and toggles the output on each new press.

- [LED Toggle](led-toggle.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

Holding a button can trigger repeated reads. Detect the HIGH-to-LOW transition, store the LED state in a Boolean, and use the sketch’s 50 ms delay for basic debouncing.

## Circuit illustrations

![Arduino circuit illustration for led toggle](images/led-toggle.jpg)

Use the wiring section above for pin assignments.
