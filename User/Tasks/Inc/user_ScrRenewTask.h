#ifndef __USER_SCRRENEWTASK_H
#define __USER_SCRRENEWTASK_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"
#include "FreeRTOS.h"
#include "task.h"
#include "Queue.h"

	
void ScrRenewTask(void *parameter);

	
#ifdef __cplusplus
}
#endif

#endif
