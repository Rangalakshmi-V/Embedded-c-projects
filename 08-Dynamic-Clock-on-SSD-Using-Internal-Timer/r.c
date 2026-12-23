/*
 * File:   r.c
 * Author: User
 *
 * Created on 22 December, 2026, 10:26 AM
 */


#include <xc.h>

#include <xc.h>
int count=0;
extern volatile unsigned char half_sec_flag;
void __interrupt()isr(void)
{
    if(TMR0IF==1)
    {
        TMR0=TMR0+8;
        count++;
        if(count==10000)
        {
            count=0;
            half_sec_flag=1;
        }
        TMR0IF=0;
        
    }
}

