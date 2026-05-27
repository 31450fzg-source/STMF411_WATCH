#ifndef __KEY_H
#define __KEY_H

#ifdef __cplusplus
extern "C" {
#endif


#include "stm32f4xx_hal.h"
#include "FreeRTOS.h"
#include "cmsis_os.h"
	
// KEY1
#define KEY1_PORT			GPIOA
#define KEY1_PIN			GPIO_PIN_5
#define KEY1()				HAL_GPIO_ReadPin(KEY1_PORT,KEY1_PIN)

// KEY_Wake
#define KEY2_PORT			GPIOA
#define KEY2_PIN			GPIO_PIN_4
#define KEY2()				HAL_GPIO_ReadPin(KEY2_PORT,KEY2_PIN)
	
	
void Key_Port_Init(void);
uint8_t Key_Scan(uint8_t mode);

void Key_Interrupt_Callback(void);
	
#ifdef __cplusplus
}
#endif	

#endif
