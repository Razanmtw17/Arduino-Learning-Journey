# Push Button LED

Turn on an LED while a push button is pressed.

## Components

- 1 Arduino Uno R3
- 1 USB cable
- 1 breadboard
- 1 LED
- 1 series resistor
- 1 push button
- At least 4 jumper wires

## Wiring

| Component | Connection in this sketch |
| --- | --- |
| LED | D8 → series resistor → LED anode. Cathode → GND. |
| Push button | D7 → button → GND. |

## Arduino sketch

Reconstructed from the course notes. D8 and D7 are proposed connections for this sketch. The final original sketch and pin assignments are pending confirmation.

- [Push Button LED](push-button-led.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

With the internal pull-up enabled, a press reads LOW. Check that the LED turns on while the button is held and goes out when released.

## Photos

![Placeholder for the Push Button LED circuit photo](images/circuit-placeholder.svg)

Replace this placeholder with a build photo when available.
