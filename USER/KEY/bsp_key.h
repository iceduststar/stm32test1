#ifndef _BSP_KEY_H_
#define _BSP_KEY _H_

#define KEY0 GPIO_PIN_4
#define KEY1 GPIO_PIN_3
#define KEY2 GPIO_PIN_2

#define KEY_ON 	1
#define KEY_OFF 0

#include "stm32f4xx.h"

void KEY_GPIO_Init(void);
 
 uint8_t KEY_SCAN(GPIO_TypeDef* GPIOx,uint16_t GPIO_Pin);

#endif
