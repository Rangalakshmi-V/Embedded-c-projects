/*
 * File:   sleep.c
 * Author: User
 *
 * Created on 19 December, 2026, 5:31 PM
 */


#include <xc.h>
#include "main.h"
void init_config()
{
    //INTERRUPT CONFIGURATION
    GIE=1;
    PEIE=1;
    INT0IE=1;
    INT0IF=0;
    TRISB0=1;
    INTEDG0=1;
    //SSD CONFIGURATION
    TRISD=0X00;
    TRISA=TRISA&0xF0;
    //LED CONFIGUATION
    TRISB7=0;       
}

void display(unsigned char *data)
{
    int i,delay;
    for(i=0;i<4;i++)
    {
        PORTD=data[i];
        PORTA=(PORTA&0xF0)|1<<i;
        for(delay=1000;delay--;);
    }
}

void main()
{
    unsigned char ssd[4];
    unsigned char digit[]={ONE,TWO,THREE,FOUR};
    unsigned int count=0;
    unsigned int sec=0;
    init_config();
    while(1)
    {
        ssd[0]=digit[0];
         ssd[1]=digit[1];
         ssd[2]=digit[2];
         ssd[3]=digit[3];
         display(ssd);
         count++;
         if(count==1000)
         {
             count=0;
             sec++;
             RB7=!RB7;  //TOGGLE LED FOR EVERY SECOND
         }
         if(sec>=5)
         {
             sec=0;
             count=0;
             RB7=0;
             INT0IF=0;
             SLEEP();
         }
         
        
    }
    
}