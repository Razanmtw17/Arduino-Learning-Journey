# LCD Display

Display two lines of text on a 16×2 LCD.

## Components

| **Component** | **Quantity / specification** |
| --- | --- |
| Arduino board | 1 × Arduino Uno R3 |
| USB cable | 1 |
| LCD | 1 × LCD 1602 (16×2) |
| Potentiometer | 1 × B103, 10 kΩ |
| Current-limiting resistor | 1 × 220 Ω |
| Breadboard and jumper wires | 1 breadboard and about 14–15 male-to-male jumper wires |

## Wiring

| LCD pin | Signal | Connection |
| --- | --- | --- |
| 1 | VSS | GND |
| 2 | VDD | 5 V |
| 3 | VO | Potentiometer center pin |
| 4 | RS | D12 |
| 5 | RW | GND |
| 6 | E | D11 |
| 7–10 | D0–D3 | Leave unconnected |
| 11 | D4 | D5 |
| 12 | D5 | D4 |
| 13 | D6 | D3 |
| 14 | D7 | D2 |
| 15 | A | 5 V through 220 Ω |
| 16 | K | GND |

Connect the potentiometer’s outer pins to GND and 5 V. Connect the breadboard power rails to Arduino 5 V and GND.

## Arduino sketch

I used the LiquidCrystal library to initialize the display and print a different message on each row. The sketch includes sample text.

- [LCD Display](lcd-display.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload. The LCD sketches use the LiquidCrystal library.

## Challenges and solutions

When the LCD showed blocks instead of text, I adjusted the contrast potentiometer and uploaded the sketch again.

## Circuit illustrations

![Arduino circuit illustration for lcd display](images/lcd-display.jpg)

Use the wiring section above for pin assignments.
