
/*
 * File:   ssd.c
 * Author: User
 *
 * Created on 15 December, 2026, 6:49 PM
 */


#include <xc.h>
#include "main.h"
#include "digital_keypad.h"
#include "ssd_display.h"

static void init_config(void)
{
    init_digital_keypad();   // keypad pins set as input
    init_ssd_control();      //ssd pins set as output
}

void main(void)
{
    unsigned int count=0;   //count value from 0 to 9999, start from 0
    unsigned long int flag=0;   //to store how long the key pressed
    unsigned char ssd[4];     //to display
    unsigned char digit[]={ZERO,ONE,TWO,THREE,FOUR,FIVE,SIX,SEVEN,EIGHT,NINE};
    init_config();
    int i=0;
    while(1)
    {
        if(RC0 == 0)//THAT IS 0X0E ONlY rc0 pin is pressed
        {
            flag++;
            i=1;
        }
        else if (i==1)
        {   
        if(flag>200) //long press hold approximately 3 sec
            {
                count=0;   //reset count to 0 and flag to 0 
            }
        else   //key is not pressed
            {
                
                    if(flag<=200) //short press
                    {
                        count++;
                        if(count>9999)   // if it cross 9999 again again go back to 0
                            count=0;
                     }
                    
             }
        
        i=0;
        flag=0; //reset flag for 
        }
        ssd[0]=digit[(count/1000)];
         ssd[1]=digit[(count/100)%10];
          ssd[2]=digit[(count/10)%10];
           ssd[3]=digit[count%10];
           display(ssd);
    }
 }

