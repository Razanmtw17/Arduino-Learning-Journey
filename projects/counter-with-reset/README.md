# Counter with Reset

Count button presses and reset the count to zero using a separate button.

## Components

| **Component** | **Quantity / specification** |
| --- | --- |
| Arduino board | 1 × Arduino Uno R3 |
| USB cable | 1 |
| LCD | 1 × LCD 1602 (16×2) |
| Potentiometer | 1 × B103, 10 kΩ |
| Current-limiting resistor | 1 × 220 Ω |
| Push button | 2 |
| Breadboard and jumper wires | 1 breadboard and about 18–19 jumper wires |

## Wiring

Reuse the [LCD Display wiring](../lcd-display/README.md#wiring).

| Button | Signal | Other terminal |
| --- | --- | --- |
| Increment | D7 | GND |
| Reset | D6 | GND |

## Arduino sketch

I added a second button to reset the count to zero. The sketch tracks each button press independently.

- [Counter with Reset](counter-with-reset.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload. The LCD sketches use the LiquidCrystal library.

## Challenges and solutions

When I reset a multi-digit count, the LCD kept the old trailing digits. To clear them, the sketch prints zero followed by 15 spaces across the rest of the second row.

## Circuit illustrations

![Arduino circuit illustration for counter with reset](images/counter-with-reset.jpg)

Use the wiring section above for pin assignments.
