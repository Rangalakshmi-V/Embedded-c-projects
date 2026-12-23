#include <xc.h>
#include "main.h"
#include "ssd_display.h"

static unsigned char ssd[MAX_SSD_CNT];
static unsigned char digit[] = {ZERO, ONE,TWO, THREE, FOUR, FIVE, SIX, SEVEN, EIGHT, NINE,BLANK,BLANK};
void init_config(void)
{
	init_ssd_control();
}

void main(void)
{
	init_config();
	unsigned short delay;
    int index=0;
	while(1)
	{
        if(index==12)
        {
            index=0;
        }
		ssd[0] = digit[(index+0)%12];
		ssd[1] = digit[(index+1)%12];
		ssd[2] = digit[(index+2)%12];
		ssd[3] = digit[(index+3)%12];
       
		
//		for (delay = 100000; delay--; );
        if(delay++ == 100)
        {
            index++;
            delay = 0;
        }
        
       
        display(ssd);
	}
}