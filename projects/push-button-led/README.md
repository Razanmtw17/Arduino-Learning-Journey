# Push Button LED

Turn on an LED while a push button is pressed.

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

This example sketch reads a button on D7 and controls an LED on D8.

- [Push Button LED](push-button-led.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

With the internal pull-up enabled, a press reads LOW. Check that the LED turns on while the button is held and goes out when released.

## Circuit illustrations

![Arduino circuit illustration for push button led](images/push-button-led.jpg)

Use the wiring section above for pin assignments.
