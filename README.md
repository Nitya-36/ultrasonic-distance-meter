# Ultrasonic Distance Meter

## About the Project

This was one of my early college hardware projects. The idea was simple: measure how far an object is without touching it.

An HC-SR04 ultrasonic sensor sends a sound pulse and times its echo. An Arduino Uno converts that time into distance and shows it on the laptop. Three LEDs give a quick visual signal: green for far, yellow for medium and red for very close.

## Components

Arduino Uno, HC-SR04, breadboard, 3 LEDs, 3 x 220 ohm resistors, jumper wires, USB cable.

## Wiring

| Part                   | Arduino pin |
| ---------------------- | ----------- |
| HC-SR04 VCC / GND      | 5V / GND    |
| HC-SR04 TRIG / ECHO    | D9 / D10    |
| Green, Yellow, Red LED | D2, D3, D4  |

## Simulation

Tested using Wokwi simulation.

![Green](green.png)
![Yellow](yellow.png)
![Red](red.png)
