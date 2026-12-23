# LED Train Movement Pattern Using Embedded C

## Project Overview
This project demonstrates an LED train movement pattern using Embedded C and a PIC microcontroller.

Eight LEDs are connected to PORTB. The LEDs glow one by one from left to right. After all LEDs turn ON, they turn OFF one by one in the same direction, creating a train entering a tunnel effect.

The direction then changes from right to left. This pattern repeats continuously.

## Objectives
- Control eight LEDs using Embedded C.
- Understand bitwise operations.
- Implement LED sequencing.
- Generate software-based delays.
- Understand left-to-right and right-to-left LED patterns.

## Hardware Used
- PIC Microcontroller
- Eight LEDs
- Development Board

## Software Used
- MPLAB X IDE
- MPLAB XC8 Compiler
- Embedded C

## Concepts Used
- GPIO configuration
- TRISB and PORTB registers
- Bitwise AND and OR operations
- Bit shifting
- Software delay
- Loops and conditional statements

## Working Principle
1. LEDs turn ON one by one from left to right.
2. Once all LEDs are ON, they turn OFF one by one from left to right.
3. The direction changes to right to left.
4. The same process repeats continuously.

## Output
A continuous LED pattern representing a train moving in and out of a tunnel, with alternating directions.
