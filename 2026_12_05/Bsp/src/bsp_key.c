#include "bsp_key.h"

void Bsp_InitKey(void)
{
	rcu_periph_clock_enable(RCU_GPIOA);
	
	gpio_deinit(GPIOA);
	gpio_init(GPIOA,GPIO_MODE_IPU,GPIO_OSPEED_50MHZ,KEY_A_PIN | KEY_B_PIN);
}

bool Key_A_Pressed(void)
{
	if(gpio_input_bit_get(GPIOA,KEY_A_PIN) == RESET)
	{
		return TRUE;
	}
	
	return FALSE;
}

bool Key_B_Pressed(void)
{
	//如果按下，返回true;否则，返回false
	if(gpio_input_bit_get(GPIOA,KEY_B_PIN) == RESET)
	{
		return TRUE;
	}
	return FALSE;
}

