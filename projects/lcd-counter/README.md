# LCD Counter

Increment the count on the LCD with each new button press.

## Components

| **Component** | **Quantity / specification** |
| --- | --- |
| Arduino board | 1 × Arduino Uno R3 |
| USB cable | 1 |
| LCD | 1 × LCD 1602 (16×2) |
| Potentiometer | 1 × B103, 10 kΩ |
| Current-limiting resistor | 1 × 220 Ω |
| Push button | 1 |
| Breadboard and jumper wires | 1 breadboard and about 16–17 jumper wires |

## Wiring

Reuse the [LCD Display wiring](../lcd-display/README.md#wiring). Connect one button terminal to D7 and the other to GND. The sketch enables the internal pull-up on D7.

## Arduino sketch

I used a push button to increment the counter and update the second row of the LCD.

- [LCD Counter](lcd-counter.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload. The LCD sketches use the LiquidCrystal library.

## Challenges and solutions

Use edge detection so holding the button does not repeatedly increment the count. Check that a new press updates the second row.

## Circuit illustrations

![Arduino circuit illustration for lcd counter](images/lcd-counter.jpg)

Use the wiring section above for pin assignments.
