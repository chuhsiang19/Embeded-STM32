#include "bsp_delay.h"


void delay_ms(uint16_t time_count)
{
	while(time_count--)
	{
		uint16_t i = 20000;
		while(i--)
		{
			;
		}
	}
}

