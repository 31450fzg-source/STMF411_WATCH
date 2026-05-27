#ifndef __POWER_H
#define __POWER_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"
	
	
#define CHARGE_PORT		GPIOA
#define CHARGE_PIN		GPIO_PIN_2
	
#define POWER_PORT		GPIOA
#define POWER_PIN			GPIO_PIN_3
	
extern uint8_t HardInt_Charge_flag;
	
void Power_Pins_Init(void);
void Power_Enable(void);
void Power_Disable(void);
void Power_Init(void);

uint8_t Charge_Check(void);
	
float BatCheck(void);
float BatCheck_8Times(void);

uint8_t PowerCalculate(void);

	
#ifdef __cplusplus
}
#endif

#endif
