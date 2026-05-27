#ifndef __WDOG_H
#define __WDOG_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"
	
#define WDOG_EN_PORT		GPIOB
#define WDOG_EN_PIN			GPIO_PIN_1

#define WDI_PORT				GPIOB
#define WDI_PIN					GPIO_PIN_2
	
	
void WDOG_Init(void);
void WDOG_Enable(void);
void WDOG_Disable(void);
void WDOG_Feed(void);

	
#ifdef __cplusplus
}
#endif

#endif
