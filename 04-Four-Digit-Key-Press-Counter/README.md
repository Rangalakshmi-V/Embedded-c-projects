# A04 - Four Digit Key Press Counter Using Embedded C

## Project Overview

This project implements a four-digit key press counter using a PIC microcontroller, a digital keypad and a Seven Segment Display (SSD).

Each short press of Digital Keypad Switch 1 (DKS1) increments the counter by one. When DKS1 is held for approximately two seconds, the counter resets to zero.

## Objectives

- Implement a four-digit counter.
- Increment the counter on every short key press.
- Reset the counter on a long key press.
- Display the counter value using a four-digit SSD.

## Hardware Used

- PIC Microcontroller
- Four-digit Seven Segment Display
- Digital Keypad
- Development Board

## Software Used

- MPLAB X IDE
- MPLAB XC8 Compiler
- Embedded C

## Working Principle

1. Initially, the counter displays 0000.
2. A short press of DKS1 increments the counter by one.
3. A long press of DKS1 (approximately two seconds) resets the counter to 0000.
4. The counter rolls over to 0000 after 9999.

## Programming Concepts

- Digital keypad interfacing
- SSD interfacing
- GPIO configuration
- Short press and long press detection
- Counter logic
- Software delay and loops
