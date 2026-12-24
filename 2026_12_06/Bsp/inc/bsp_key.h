#ifndef __BSP_KEY_H__
#define __BSP_KEY_H__

#include "gd32f10x.h"
#include "bsp_delay.h"
#include "bsp_led.h"

#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

#define KEY_A_PIN  GPIO_PIN_0
#define KEY_B_PIN  GPIO_PIN_1

void Bsp_InitKey(void);
bool Key_A_Pressed(void);
bool Key_B_Pressed(void);


#endif
