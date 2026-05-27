#include "key.h"

/* Key_Port_Init */
void Key_Port_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStruct = {0};
	
	__HAL_RCC_GPIOA_CLK_ENABLE();
	
	GPIO_InitStruct.Pin = KEY1_PIN;
	GPIO_InitStruct.Pull = GPIO_PULLUP;
	GPIO_InitStruct.Mode = GPIO_MODE_IT_FALLING;
	HAL_GPIO_Init(KEY1_PORT,&GPIO_InitStruct);
	
	GPIO_InitStruct.Pin = KEY2_PIN;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
	HAL_GPIO_Init(KEY2_PORT,&GPIO_InitStruct);
	
	HAL_NVIC_SetPriority(EXTI4_IRQn,0,0);
	HAL_NVIC_EnableIRQ(EXTI4_IRQn);
	
	HAL_NVIC_SetPriority(EXTI9_5_IRQn,0,0);
	HAL_NVIC_EnableIRQ(EXTI9_5_IRQn);
}

/* Key_Scan */
/* The key2 can't work */
uint8_t Key_Scan(uint8_t mode)
{
	static uint8_t key_up = 1;
	static uint8_t key_down = 0;
	uint8_t key_value = 0;
	
	if(mode)
	{
		key_up = 1;
		key_down = 0;
	}
	
	if( key_up && (!KEY1() || KEY2()) )
	{
		vTaskDelay(3);
		if( !KEY1() || KEY2() )
		{
			if( !KEY1() )
				key_down = 1;
			if( KEY2() )
				key_down = 2;
			if( key_down )
				key_up = 0;
		}
	}
	
	if( key_down && ( KEY1() && !KEY2() ) )
	{
		vTaskDelay(3);
		if( KEY1() && !KEY2() )
		{
			key_up = 1;
			key_value = key_down;
			key_down = 0;
		}
	}
	
	return key_value;
	
}
