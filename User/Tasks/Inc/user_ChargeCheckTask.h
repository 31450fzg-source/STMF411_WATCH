#ifndef __USER_CHARGECHECKTASK_H
#define __USER_CHARGECHECKTASK_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"
#include "FreeRTOS.h"
#include "task.h"
	
	
void ChargeCheckTask(void *parameter);
	
	
#ifdef __cplusplus
}
#endif

#endif
