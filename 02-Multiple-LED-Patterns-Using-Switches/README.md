# A02 - Multiple LED Patterns Controlled by Switches

## Project Overview
This project demonstrates four different LED patterns using Embedded C and a PIC microcontroller.

Eight LEDs are connected to PORTB, and four switches are connected through a digital keypad. Each switch controls a different LED pattern.

## LED Patterns

1. **Switch 1:** LEDs glow from left to right and then right to left.
2. **Switch 2:** LEDs glow one by one from left to right and switch OFF in the same direction.
3. **Switch 3:** LEDs blink alternately.
4. **Switch 4:** LEDs blink nibble-wise (first four LEDs and then the next four LEDs).

## Hardware Used
- PIC Microcontroller
- Eight LEDs
- Digital Keypad
- Development Board

## Software Used
- MPLAB X IDE
- XC8 Compiler
- Embedded C

## Programming Concepts
- GPIO configuration
- Bitwise operators
- Loops
- Software delay
- Digital keypad interfacing
