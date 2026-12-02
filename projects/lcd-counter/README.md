# LCD Counter

Increment the count on the LCD with each new button press.

## Components

- 1 Arduino Uno R3
- 1 USB cable
- 1 breadboard
- 1 LCD 1602 (16×2)
- 1 B103 10 kΩ potentiometer
- 1 × 220 Ω resistor
- 1 push button
- About 16–17 jumper wires

## Wiring

Reuse the [LCD Display wiring](../lcd-display/README.md#wiring). Connect one button terminal to D7 and the other to GND. The sketch enables the internal pull-up on D7.

## Arduino sketch

Adapted from the final counter sketch in the course notes by keeping the increment behavior.

- [LCD Counter](lcd-counter.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload. The LCD sketches use the LiquidCrystal library.

## Challenges and solutions

Use edge detection so holding the button does not repeatedly increment the count. Check that a new press updates the second row.

## Photos

![Placeholder for the LCD Counter circuit photo](images/circuit-placeholder.svg)

Replace this placeholder with a build photo when available.
