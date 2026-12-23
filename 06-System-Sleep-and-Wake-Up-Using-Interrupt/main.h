/*
 * File:   main.h
 * Author: User
 *
 * Created on 19 December, 2026, 5:27 PM
 */


#ifndef main_h
#define main_h

//values are common cathode
#define ONE 0x21
#define TWO 0xCB
#define THREE 0x6B
#define FOUR 0x2D

void init_config();
void display(unsigned char *data);
#endif
