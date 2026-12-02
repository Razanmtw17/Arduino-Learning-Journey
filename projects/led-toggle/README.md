# LED Toggle

Toggle the LED on or off with each new button press.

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

Reconstructed from the course notes. The wiring follows the Push Button LED reconstruction. The final original sketch and pin assignments are pending confirmation.

- [LED Toggle](led-toggle.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

Holding a button can trigger repeated reads. Detect the HIGH-to-LOW transition, store the LED state in a Boolean, and use the sketch’s 50 ms delay for basic debouncing.

## Photos

![Placeholder for the LED Toggle circuit photo](images/circuit-placeholder.svg)

Replace this placeholder with a build photo when available.
