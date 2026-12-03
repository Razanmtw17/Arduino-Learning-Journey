# Traffic Light

Cycle through red, green, and yellow LEDs.

## Components

| **Component** | **Quantity / specification** |
| --- | --- |
| Arduino board | 1 × Arduino Uno R3 |
| USB cable | 1 |
| LED | 3 total (1 red, 1 yellow, 1 green) |
| Current-limiting resistor | 3 (1 per LED) |
| Breadboard and jumper wires | 1 breadboard and at least 4 jumper wires |

## Wiring

| Output | Arduino pin | Series resistor |
| --- | --- | --- |
| Red | D8 | 220 Ω |
| Yellow | D6 | 330 Ω |
| Green | D7 | 330 Ω |

Connect each output through its resistor to the LED anode. Connect all three cathodes to common GND.

## Arduino sketch

This example sketch sequences three LEDs using the pin assignments above.

- [Traffic Light](traffic-light.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

Check each LED individually before verifying the full sequence. This sketch uses red for 3 seconds, green for 3 seconds, and yellow for 1 second.

## Circuit illustrations

![Arduino circuit illustration for traffic light](images/traffic-light.jpg)

Use the wiring section above for pin assignments.
