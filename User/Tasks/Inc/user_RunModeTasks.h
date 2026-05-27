#ifndef __USER_RUNMODETASKS_H
#define __USER_RUNMODETASKS_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"
#include "stm32f4xx_it.h"
#include "freertos.h"
#include "timers.h"
	
extern uint8_t LTime;
	
	
void IdleEnterTask(void *parameter);
void IdleTimerCallback(TimerHandle_t xTimer);
void StopEnterTask(void *parameter);

	
#ifdef __cplusplus
}
#endif

#endif
