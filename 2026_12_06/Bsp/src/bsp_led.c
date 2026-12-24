#include "bsp_led.h"

void Bsp_InitLed(void)
{
	rcu_periph_clock_enable(RCU_GPIOB);
	
	gpio_deinit(GPIOB);
	gpio_init(GPIOB,GPIO_MODE_OUT_PP,GPIO_OSPEED_50MHZ,GPIO_PIN_0 | GPIO_PIN_1);
	gpio_bit_set(GPIOB,GPIO_PIN_0 | GPIO_PIN_1);
}

void Bsp_LedOn(unsigned char Led_Number)
{
	switch(Led_Number)
	{
		case LED1:
			gpio_bit_set(GPIOB,GPIO_PIN_0);
			break;
		case LED2:
			gpio_bit_write(GPIOB,GPIO_PIN_1,SET);
			break;
		default:
			break;
	}	
}

void Bsp_LedOff(unsigned char Led_Number)
{
	switch(Led_Number)
	{
		case LED1:
			gpio_bit_write(GPIOB,GPIO_PIN_0,RESET);
			break;
		case LED2:
			gpio_bit_write(GPIOB,GPIO_PIN_1,RESET);
			break;
		default:
			break;		
	}
	
}


void Bsp_Led1Toggle(void)
{
	gpio_bit_write(GPIOB,GPIO_PIN_0,(bit_status)!gpio_output_bit_get(GPIOB,GPIO_PIN_0));
}

void Bsp_Led2Toggle(void)
{
	gpio_bit_write(GPIOB,GPIO_PIN_1,(bit_status)!gpio_output_bit_get(GPIOB,GPIO_PIN_1));
}

