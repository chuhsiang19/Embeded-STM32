#ifndef __BSP_LED_H__
#define __BSP_LED_H__

#include "gd32f10x.h"
#include <stdio.h>
#include <stdint.h>


#define LED1 1
#define LED2 2

void Bsp_InitLed(void);
void Bsp_LedOn(unsigned char Led_Number);
void Bsp_LedOff(unsigned char Led_Number);
void Bsp_Led1Toggle(void);
void Bsp_Led2Toggle(void);

#endif

