#ifndef __BSP_DELAY_H__
#define __BSP_DELAY_H__

#include "gd32f10x.h"
#include <stdio.h>
#include <stdint.h>

// void delay_ms(uint16_t time_count);
void delay_us(uint16_t us);
void delay_ms(uint16_t ms);
void delay_s(uint16_t s);

#endif
