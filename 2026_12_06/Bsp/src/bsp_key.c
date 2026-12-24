#include "bsp_key.h"

void Bsp_InitKey(void)
{
	//开启时钟
	rcu_periph_clock_enable(RCU_GPIOA);
	rcu_periph_clock_enable(RCU_AF);
	
	//初始化GPIO并设置
	gpio_deinit(GPIOA);
	gpio_init(GPIOA,GPIO_MODE_IPD,GPIO_OSPEED_50MHZ,KEY_A_PIN);
	
	//使能中断,并设置中断优先级
	nvic_irq_enable(EXTI1_IRQn,2U,2U);
	nvic_irq_enable(EXTI2_IRQn,2U,2U);
	nvic_irq_enable(EXTI3_IRQn,2U,2U);
	
	//初始化EXTI线，并设置中断触发方式
	exti_init(EXTI_1,EXTI_INTERRUPT,EXTI_TRIG_FALLING);
	exti_init(EXTI_2,EXTI_INTERRUPT,EXTI_TRIG_RISING);
	exti_init(EXTI_3,EXTI_INTERRUPT,EXTI_TRIG_BOTH);
	
	//清除中断发生的标志
	exti_interrupt_flag_clear(EXTI_1);
	exti_interrupt_flag_clear(EXTI_2);
	exti_interrupt_flag_clear(EXTI_3);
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
	if(gpio_input_bit_get(GPIOA,KEY_B_PIN) == RESET)
	{
		return TRUE;
	}
	return FALSE;
}

void EXTI1_IRQHandler(void)
{
	Bsp_Led1Toggle();
	exti_interrupt_flag_clear(EXTI_1);
}
	
void EXTI2_IRQHandler(void)
{
	Bsp_Led2Toggle();
	exti_interrupt_flag_clear(EXTI_2);
}
	
void EXTI3_IRQHandler(void)
{
	Bsp_Led2Toggle();
	exti_interrupt_flag_clear(EXTI_3);
}

