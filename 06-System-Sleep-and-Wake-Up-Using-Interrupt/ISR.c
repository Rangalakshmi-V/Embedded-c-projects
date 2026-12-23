/*
 * File:   ISR.c
 * Author: User
 *
 * Created on 19 December, 2026, 6:13 PM
 */


#include <xc.h>
void __interrupt()isr(void)
{
    if(INT0IF==1)
    {
        INT0IF=0;
    }
}
