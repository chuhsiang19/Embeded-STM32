/**
  ******************************************************************************
  * 模块名称    ：任务建立及其相应的任务函数
  * 文件名称    ：app.c
  * 版    本    ：V1.0
  * 说    明
  * 修改记录    ：
  *     版本号     日期            作者               说明
  *      V1.0   2026-12-02      ChuHsiang
  *
  ******************************************************************************
  */

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx.h"                  // Device header
#include "stm32f4xx_conf.h"
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>




/*
*********************************************************************************
*                                     任务栈
*********************************************************************************
*/
//定义每个任务的堆栈空间，app_cfg.h文件中宏定义栈大小


/*
*********************************************************************************
*                                    函数声明
*********************************************************************************
*/


/*
*********************************************************************************
*                                     变量
*********************************************************************************
*/







/** @addtogroup Template_Project
  * @{
  */ 

/* Private typedef -----------------------------------------------------------*/
/* Private define ------------------------------------------------------------*/
/* Private macro -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/


/* Private function prototypes -----------------------------------------------*/


/* Private functions ---------------------------------------------------------*/

void delay_us(uint32_t xus)
{
	SysTick->LOAD = 100 * xus;				//设置定时器重装值
	SysTick->VAL = 0x00;					//清空当前计数值
	SysTick->CTRL = 0x00000005;				//设置时钟源为HCLK，启动定时器
	while(!(SysTick->CTRL & 0x00010000));	//等待计数到0
	SysTick->CTRL = 0x00000004;				//关闭定时器
}

/*
*********************************************************************************
  函 数 名  ：main
	功能说明  ：标准C程序入口
	形    参  ：无
	返 回 值  ：无
*********************************************************************************
*/
int main(void)
{

  /* SysTick end of count event each 10ms */
  RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOC,ENABLE);

  GPIO_InitTypeDef GPIO_InitStruct;
  GPIO_InitStruct.GPIO_Mode = GPIO_Mode_OUT;
  GPIO_InitStruct.GPIO_OType = GPIO_OType_PP;
  GPIO_InitStruct.GPIO_Pin = GPIO_Pin_13;
  GPIO_InitStruct.GPIO_PuPd = GPIO_PuPd_NOPULL;
  GPIO_InitStruct.GPIO_Speed = GPIO_Speed_50MHz;
  GPIO_Init(GPIOC,&GPIO_InitStruct);

  GPIO_ResetBits(GPIOC,GPIO_Pin_13);
  /* Add your application code here */
  /* Insert 50 ms delay */

      
  /* Infinite loop */
  while (1)
  {
    GPIO_SetBits(GPIOC,GPIO_Pin_13);
		delay_us(1000000);
    GPIO_ResetBits(GPIOC,GPIO_Pin_13);
    delay_us(1000000);
  }
}



/*
*********************************************************************************
    函 数 名  ：AppTaskStart
	功能说明  ：这是一个启动任务，在多任务系统启动后，必须初始化滴答计数器(在BSP_Init中实现)
	            实现灯状态控制
	形    参  ：p_arg 是在创建该任务时传递的形参
	返 回 值  ：无
*********************************************************************************
*/

/*static void AppTaskStart(void* p_arg)
{
	//仅用于避免编译器告警，编译器不会产生任何目标代码
	(void)p_arg;
	
	//BSP初始化。 BSP=Board Support Package 板级支持包，可以理解为底层驱动
	//CPU_Init();
	//bsp_Init();
	//BSP_Tick_Init();

    //检测CPU能力，统计模块初始化。该函数将检测最低CPU占有率
#if (OS_TASK_STAT_EN > 0)
	OSStatInit();
#endif

#ifdef CPU_CFG_INT_DIS_MEAS_EN
    CPU_IntDisMeasMaxCurReset();
#endif

#ifndef DEBUG
    EnableWatchdog();
#endif

    //创建应用程序的任务
    //AppTaskCreate();
	
	//Systick_Init();
	
	
}*/


/*void Delay(__IO uint32_t nTime)
{ 
  uwTimingDelay = nTime;

  while(uwTimingDelay != 0);
}*/


/*void TimingDelay_Decrement(void)
{
  if (uwTimingDelay != 0x00)
  { 
    uwTimingDelay--;
  }
}*/

#ifdef  USE_FULL_ASSERT
void assert_failed(uint8_t* file, uint32_t line)
{ 
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */

  /* Infinite loop */
  while (1)
  {
  }
}
#endif




/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/

