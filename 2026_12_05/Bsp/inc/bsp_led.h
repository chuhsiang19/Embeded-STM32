#ifndef __BSP_LED_H__
#define __BSP_LED_H__

#include "gd32f10x.h"
#include <stdio.h>
#include <stdint.h>


#define LED1 1
#define LED2 2
#define LED1_PIN  GPIO_PIN_0
#define LED2_PIN  GPIO_PIN_1

void Bsp_InitLed(void);
void Bsp_LedOn(unsigned char Led_Number);
void Bsp_Led1Toggle(void);
void Bsp_LedOff(unsigned char Led_Number);
void Bsp_Led2Toggle(void);

#endif

