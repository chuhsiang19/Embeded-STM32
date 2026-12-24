
/*
*模块名称:main.c
*功 能 描：
*
*/
#include "includes.h"


int main(void)
{
	Bsp_InitLed();
	
	while(1)
	{
		Bsp_LedOn(LED1);
		delay_ms(500);
		Bsp_LedOff(LED1);
		delay_ms(500);
		Bsp_LedOn(LED2);
		delay_ms(500);
		Bsp_LedOff(LED2);
		delay_ms(500);
	}
    
}


