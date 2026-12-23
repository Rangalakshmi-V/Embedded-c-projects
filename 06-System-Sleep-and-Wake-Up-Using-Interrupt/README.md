# A06 - System Sleep and Wake Up Using Interrupt

## Project Overview
This project implements system sleep and wake-up functionality using the INT0 external interrupt in a PIC microcontroller.

When the board is powered ON or reset, the SSD displays 1234. An LED toggles every second. When no activity is detected for approximately five seconds, the system enters sleep mode. It wakes up when an interrupt is detected through the INT0 key.

## Objectives
- Display 1234 on a four-digit Seven Segment Display.
- Toggle an LED every second.
- Enter sleep mode when there is no activity.
- Wake up using the INT0 interrupt.

## Hardware Used
- PIC Microcontroller
- Four-digit Seven Segment Display
- LED
- INT0 interrupt key
- Development Board

## Software Used
- MPLAB X IDE
- MPLAB XC8 Compiler
- Embedded C

## Working Principle
1. Display 1234 on the SSD after power ON or reset.
2. Toggle the LED every second.
3. Enter sleep mode after approximately five seconds.
4. Wake up the system using the INT0 interrupt.

## Programming Concepts
- External Interrupt (INT0)
- Interrupt Service Routine (ISR)
- Sleep mode and wake-up
- GPIO configuration
- Seven Segment Display interfacing
