#include "bsp_key.h"

void KEY_GPIO_Init(void)
{
	GPIO_InitTypeDef KEY_GPIO_Init;
	
	__HAL_RCC_GPIOE_CLK_ENABLE();
	
	KEY_GPIO_Init.Pin=GPIO_PIN_2|GPIO_PIN_3|GPIO_PIN_4;
	KEY_GPIO_Init.Mode=GPIO_MODE_INPUT;
	KEY_GPIO_Init.Pull=GPIO_PULLUP;
	KEY_GPIO_Init.Speed=GPIO_SPEED_FREQ_LOW;
	
	HAL_GPIO_Init(GPIOE,&KEY_GPIO_Init);
}

 uint8_t KEY_SCAN(GPIO_TypeDef* GPIOx,uint16_t GPIO_Pin)
{
	// 判断按键是否被按下
	if(HAL_GPIO_ReadPin(GPIOx,GPIO_Pin)==GPIO_PIN_RESET)  
	{
		// 如果按键被按下
		while(HAL_GPIO_ReadPin(GPIOx,GPIO_Pin)==GPIO_PIN_RESET);
		return KEY_ON;
	}
	else
	{
		// 未被按下
		return KEY_OFF;
	}
}
