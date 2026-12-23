/*
 * File:   D.c
 * Author: User
 *
 * Created on 22 December, 2026, 10:25 AM
 */





#include <xc.h>
#include "m.h"

volatile unsigned char half_sec_flag = 0;
unsigned char i = 0;  // Minutes ones
    unsigned char j = 0;  // Minutes tens
    unsigned char k = 0;  // Hours ones
    unsigned char l = 0;  // Hours tens


void init_config(void)
{
    // TIMER0 CONFIGURATION
    T08BIT = 1;
    T0CS = 0;
    PSA = 1;
    TMR0 = 6;

    TMR0IF = 0;
    TMR0IE = 1;

    // SSD CONFIGURATION
    TRISD = 0x00;
    TRISA = TRISA & 0xF0;

    PORTD = 0x00;
    PORTA = 0x00;
    
    //DIGITAL KEYPAD INITIALIZATION
    TRISC=TRISC|0x0F;

    // INTERRUPT CONFIGURATION
    PEIE = 1;
    GIE = 1;

    TMR0ON = 1;
}

void ssd_display(unsigned char *data)
{
    unsigned int i, delay;
    unsigned char key;

    for(i = 0; i < 4; i++)
    {
        PORTD = data[i];
        PORTA = (PORTA & 0xF0) | (1 << i);

        for(delay = 1000; delay--;);
    }
}

unsigned char read_digital_keypad(unsigned char trigger)
{
    static unsigned char once = 1;

	if (trigger == EDGE)
	{
		if (((PORTC & 0x0F) != 0x0F) && once)
		{
			once = 0;

			return (PORTC & 0x0F);
		}
		else if ((PORTC&0x0F) == 0x0F)
		{
			once = 1;
		}
	}
	else if (trigger == LEVEL)
	{
		return (PORTC & 0x0F);
	}

	return 0xFF;
}void increment_clock(void)          // Increments the clock by one minute
{
    i++;                            // Increases minutes ones digit

    if(i == 10)                     // Checks whether minutes ones reaches 10
    {
        i = 0;                      // Resets minutes ones
        j++;                        // Increases minutes tens

        if(j == 6)                  // Checks whether minutes reach 60
        {
            j = 0;                  // Resets minutes tens
            k++;                    // Increases hours ones

            if(k == 10)             // Checks whether hours ones reaches 10
            {
                k = 0;              // Resets hours ones
                l++;                // Increases hours tens
            }
        }
    }

    if(l == 2 && k == 4)            // Checks whether time reaches 24:00
    {
        l = 0;                      // Resets hours tens
        k = 0;                      // Resets hours ones
    }
}


void increment_field(unsigned char selected_field) // Increases selected field
{
    if(selected_field == 0)         // Checks whether hours field is selected
    {
        k++;                        // Increases hours ones

        if(k == 10)                 // Checks whether hours ones reaches 10
        {
            k = 0;                  // Resets hours ones
            l++;                    // Increases hours tens
        }

        if(l == 2 && k == 4)        // Checks whether hours reach 24
        {
            l = 0;                  // Resets hours tens
            k = 0;                  // Resets hours ones
        }
    }
    else                            // Executes when minutes field is selected
    {
        i++;                        // Increases minutes ones

        if(i == 10)                 // Checks whether minutes ones reaches 10
        {
            i = 0;                  // Resets minutes ones
            j++;                    // Increases minutes tens
        }

        if(j == 6)                  // Checks whether minutes reach 60
        {
            j = 0;                  // Resets minutes tens
        }
    }
}

void decrement_field(unsigned char selected_field) // Decreases selected field
{
    if(selected_field == 0)         // Checks whether hours field is selected
    {
        if(l == 0 && k == 0)        // Checks whether hours are 00
        {
            l = 2;                  // Changes hours tens to 2
            k = 3;                  // Changes hours ones to 3
        }
        else if(k == 0)             // Checks whether hours ones are zero
        {
            k = 9;                  // Changes hours ones to 9
            l--;                    // Decreases hours tens
        }
        else
        {
            k--;                    // Decreases hours ones
        }
    }
    else                            // Executes when minutes field is selected
    {
        if(j == 0 && i == 0)        // Checks whether minutes are 00
        {
            j = 5;                  // Changes minutes tens to 5
            i = 9;                  // Changes minutes ones to 9
        }
        else if(i == 0)             // Checks whether minutes ones are zero
        {
            i = 9;                  // Changes minutes ones to 9
            j--;                    // Decreases minutes tens
        }
        else
        {
            i--;                    // Decreases minutes ones
        }
    }
}

void main(void)
{
    unsigned char ssd[4];
    unsigned int sec = 0;

    unsigned char key;

    unsigned char digit[] =
    {
        ZERO, ONE, TWO, THREE, FOUR,
        FIVE, SIX, SEVEN, EIGHT, NINE
    };

    
    unsigned char dp = 0;

    unsigned char run_mode = 1;
    unsigned char selected_field = 1;//currently it is in minutes. it represents minutes and hours 

    init_config();

    while(1)
    {
        // Prepare SSD display
        ssd[0] = digit[l];
        ssd[1] = digit[k];
        ssd[2] = digit[j];
        ssd[3] = digit[i];

        // Run Mode
        if(run_mode == 1)
        {
            if(dp == 1)
            {
                ssd[1] = ssd[1] | DOT;
            }
        }

        // Display the time
        ssd_display(ssd);

        // Timer event handling
        if(half_sec_flag == 1)
        {
            half_sec_flag = 0;

            dp = !dp;

            if(run_mode == 1)
            {
                sec++;

                if(sec == 60)
                {
                    sec = 0;
                    increment_clock();
                }
            }
        }

        // Keypad handling
        key = read_digital_keypad(EDGE);

        // DKS4: Change mode
        if(key == SWITCH4)
        {
            run_mode = !run_mode;
            sec = 0;
            selected_field = 1;
        }

        // Configuration Mode
        if(run_mode == 0)
        {
            // DKS3: Select hours or minutes
            if(key == SWITCH3)
            {
                selected_field = !selected_field;
            }

            

            // DKS1: Increment
            if(key == SWITCH1)
            {
                increment_field(selected_field);
            }

            // DKS2: Decrement
            if(key == SWITCH2)
            {
                decrement_field(selected_field);
            }
        }
    }
}