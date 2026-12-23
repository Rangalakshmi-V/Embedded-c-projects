# A08 - Dynamic Clock on SSD Using Internal Timer

## Project Overview
This project implements a configurable 24-hour digital clock using a PIC microcontroller, a four-digit Seven Segment Display (SSD), a digital keypad and the internal Timer0 module.

The clock starts at 00:00 when the board is powered ON or reset. The decimal point blinks every 500 milliseconds. The user can enter configuration mode to set the hours and minutes using the keypad.

## Objectives
- Display time in 24-hour format.
- Use Timer0 to generate periodic timer events.
- Blink the decimal point every 500 milliseconds.
- Configure hours and minutes using keypad switches.
- Increment and decrement the selected field.
- Switch between configuration mode and run mode.

## Hardware Used
- PIC Microcontroller
- Four-digit Seven Segment Display
- Digital Keypad
- Development Board

## Software Used
- MPLAB X IDE
- MPLAB XC8 Compiler
- Embedded C

## Keypad Functions

| Key | Function |
| DKS1 | Increment 
| DKS2 | Decrement 
| DKS3 | Choose Field 
| DKS4 | Set / Edit 

## Working Principle
1. After power ON or reset, the clock starts at 00:00.
2. The decimal point of the hours field blinks every 500 milliseconds.
3. Press DKS4 to enter configuration mode.
4. The selected hours or minutes field blinks to indicate selection.
5. Use DKS3 to choose the hours or minutes field.
6. Use DKS1 to increment and DKS2 to decrement the selected field.
7. Press DKS4 again to start the clock in run mode.
8. In run mode, only DKS4 is used to enter configuration mode.

## Programming Concepts
- Timer0 interrupt
- Interrupt Service Routine (ISR)
- Seven Segment Display interfacing
- Digital keypad interfacing
- 24-hour clock logic
- Configuration mode and run mode
- Increment and decrement operations
