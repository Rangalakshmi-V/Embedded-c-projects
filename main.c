#include <xc.h>
#include "main.h"
#include "digital_keypad.h"

void glow_on_press(unsigned char key)
{
    int pattern=0;
    int delay;
    int i;
    if(key==SWITCH1)
    {
        pattern=1;
    }  
    if(key==SWITCH2)
    {
        pattern=2;   
    }
    if(key==SWITCH3)
    {
        pattern=3;
    }
    if(key==SWITCH4)
    {
        pattern=4;
    }
    if(pattern==1)
    {
        PORTB=0x00;
        for(i=0;i<8;i++)
        {
            for(delay=65000;delay--;);
            PORTB=1<<i;
            for(delay=65000;delay--;);
        }
        for(i=7;i>=0;i--)
        {
            for(delay=65000;delay--;);
            PORTB=1<<i;
            for(delay=65000;delay--;);
        }
        PORTB=0x00;
    }
    //led should glow from left to right and switch off from left to right
    if(pattern==2)
    {
        PORTB=0x00;
        //glow from left to right
        for(i=0;i<8;i++)
        {
            for(delay=65000;delay--;);
            PORTB=PORTB|(1<<i);
            for(delay=65000;delay--;);
        }
        
        // switch off from left to right
        for(i=0;i<8;i++)
        {
             for(delay=65000;delay--;);
            PORTB=PORTB&~(1<<i);
            for(delay=65000;delay--;);
        }
        PORTB=0x00;
        
    }
    if (pattern == 3) 
    {
        // Example: Alternate LEDs
         for (delay =65000; delay--; );
        PORTB = 0xAA;
        for (delay = 65000; delay--; );
        
        for (delay = 65000; delay--; );
        PORTB = 0x55;
        for (delay = 65000; delay--; );
        PORTB = 0x00;
    }
    
    if (pattern == 4) 
    {
        // Example: Nibble blink
        PORTB = 0x0F;
        for (delay = 65000; delay--; );
        PORTB = 0xF0;
          for (delay = 65000; delay--; );
        for (delay = 65000; delay--; );
        PORTB = 0x00;
        for (delay = 65000; delay--; );
    }

}

static void init_config(void)
{
	ADCON1 = 0x0F;

	PORTB=0x00;
	TRISB =0x00;

	init_digital_keypad();
}

void main(void)
{
	unsigned char key;
	unsigned short i;

	init_config();

	while (1)
	{
		key = read_digital_keypad(STATE_CHANGE);
		glow_on_press(key);
		
	}
}



