#include "bsp_delay.h"


// void delay_ms(uint16_t time_count)
// {
// 	while(time_count--)
// 	{
// 		uint16_t i = 20000;
// 		while(i--)
// 		{
// 			;
// 		}
// 	}
// }

void delay_us(uint16_t us)
{
	//定时器重装值
	SysTick->LOAD = 108 * us;
	//清除当前计数值
	SysTick->VAL = 0;
	//设置内部时钟源，不需要中断，并启动定时器
	SysTick->CTRL = 0x5; //0101
	//等待计数到0，如果计数到0，则CTRL的COUNTFLAG位会被置1
	while(!(SysTick->CTRL & SysTick_CTRL_COUNTFLAG_Msk));
	//关闭定时器
	SysTick->CTRL &= ~SysTick_CTRL_ENABLE_Msk;
}

void delay_ms(uint16_t ms)
{
	while(ms--)
	{
		delay_us(1000);
	}
}

void delay_s(uint16_t s)
{
	while(s--)
	{
		delay_ms(1000);
	}
}

