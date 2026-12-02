# Counter with Reset

Count button presses and reset the count to zero using a separate button.

## Components

- 1 Arduino Uno R3
- 1 USB cable
- 1 breadboard
- 1 LCD 1602 (16×2)
- 1 B103 10 kΩ potentiometer
- 1 × 220 Ω resistor
- 2 push buttons
- About 18–19 jumper wires

## Wiring

Reuse the [LCD Display wiring](../lcd-display/README.md#wiring).

| Button | Signal | Other terminal |
| --- | --- | --- |
| Increment | D7 | GND |
| Reset | D6 | GND |

## Arduino sketch

The course notes identify this as the sketch Razan wrote, with a correction to clear the remaining 15 characters. The correction is pending a hardware retest.

- [Counter with Reset](counter-with-reset.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload. The LCD sketches use the LiquidCrystal library.

## Challenges and solutions

The LCD retained trailing digits after reset. The sketch prints zero followed by 15 spaces to clear the rest of the second row. Retest by counting past 9 and then pressing reset.

## Circuit illustrations

![Arduino circuit illustration for counter with reset](images/counter-with-reset.jpg)

Use the wiring section above for pin assignments.
