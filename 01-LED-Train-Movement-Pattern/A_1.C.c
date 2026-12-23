#include<xc.h>
/*void main()
{
    TRISB=0x00;
    PORTB=0x00;
    
    while(1)
    {
        PORTB=0xFF  // turn on all the led
        PORTB=0x0F;//turn on first 4 led
        PORTB=0xF0; //turn on last 4 led
           
    }
}*/

//toggling led with blocking dealay
/*void main()
{
    TRISB=0x00;
    PORTB=0x00;
    unsigned int delay
    wile(1)
    {
      PORTB=0xFF;
      for(dely=65000;delay--;);
      PORTB=0x00;
      for(delay=65000;delay--;);
        
    }
}

//toggling the led with non blocking delay
void main()
{
    TRISB=0x00;
    PORTB=0x00;
    unsigned int delay=0;
    while(1)
    {
        if(delay++==65000)
        {
            delay=0;
            PORTB=~PORTB;
        }
    }
}*/

//toggling of first 4 and last 4
/*void main()
{
    TRISB=0x00;
    PORTB=0x0F;
    unsigned int delay=0;
    while(1)
    {
       if(delay++==65000)
       {
           delay=0;
           PORTB=~PORTB;
       }
     }
    return;
  }*/

//---------> turn LED on FROM lsb to msb
//---------> turn off  LED  FROM lsb to msb
//<--------- turn LED on FROM msb to lsb
//<--------- turn off  LED  FROM msb to lsb
void main()
{
    TRISB=0x00;
    PORTB=0x00;
    unsigned long int delay=0;
    int i=0;
    while(1)
    {
        if(delay++==70000)
        {
            delay=0;
        
        //turn on led from lsb to msb
        if(i<8)
        {
           PORTB=PORTB|(1<<i);
           i++;
           
           
        }
        
        else if(i<16)//turn off led from lsb to msb
        {
          PORTB=PORTB&~(1<<(i-8));
          //PORTB=PORTB<<1;
          i++;
        }
        else if(i<24)   //turn on led from MSB to lsb
        {
            PORTB=PORTB|(1<<(23-i));
                    i++;
        }
        else if(i<32)  //turn off led from msb to lsb
        {
            PORTB=PORTB&~(1<<(31-i));
                    i++;
        }
        else
        {
            i=0;
        }
        }
            
    }
    
}
