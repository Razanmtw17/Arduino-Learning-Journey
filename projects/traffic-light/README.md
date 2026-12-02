# Traffic Light

Cycle through red, green, and yellow LEDs.

## Components

- 1 Arduino Uno R3
- 1 USB cable
- 1 breadboard
- 1 red LED, 1 yellow LED, 1 green LED
- 3 series resistors
- At least 4 jumper wires

## Wiring

| Output | Arduino pin | Series resistor |
| --- | --- | --- |
| Red | D8 | 220 Ω |
| Yellow | D6 | 330 Ω |
| Green | D7 | 330 Ω |

Connect each output through its resistor to the LED anode. Connect all three cathodes to common GND.

## Arduino sketch

This example sketch sequences three LEDs using the pin assignments below.

- [Traffic Light](traffic-light.ino)

Open the sketch in Arduino IDE, select Arduino Uno and the board’s port, and upload.

## Challenges and solutions

Check each LED individually before verifying the full sequence. This sketch uses red for 3 seconds, green for 3 seconds, and yellow for 1 second.

## Circuit illustrations

![Arduino circuit illustration for traffic light](images/traffic-light.jpg)

Use the wiring section above for pin assignments.
