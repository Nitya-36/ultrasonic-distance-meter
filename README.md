# Ultrasonic Distance Meter

Measures the distance to an object with an HC-SR04 sensor, shows it on the laptop and blinks an LED faster as the object gets closer.

## Components
Arduino Uno, HC-SR04, breadboard, 3 LEDs (green, yellow, red), 3 x 220 ohm resistors, jumper wires, USB cable.

## Wiring
| Part | Arduino pin |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | D9 |
| HC-SR04 ECHO | D10 |
| Green LED (via resistor) | D2 |
| Yellow LED (via resistor) | D3 |
| Red LED (via resistor) | D4 |

Connect each LED's short leg to GND.

## How to run
1. Open the `.ino` file in Arduino IDE.
2. Select the board (Arduino Uno) and port, then Upload.
3. Open Serial Monitor at 9600 baud.

## How it works
The sensor sends an ultrasonic pulse and times the echo.
Distance (cm) = time (microseconds) x 0.0343 / 2

| Distance | LED | Blink delay |
|---|---|---|
| Below 10 cm | Red | 100 ms |
| 10 to 25 cm | Yellow | 250 ms |
| 25 cm and above | Green | 500 ms |

## Note
This is a rebuild of an earlier college project. The original files were lost.
