#ifndef __SENSUPDATETASK_H
#define __SENSUPDATETASK_H

#ifdef __cplusplus
extern "C" {
#endif
	
#include "stm32f4xx_hal.h"
#include "FreeRTOS.h"
#include "task.h"
#include "queue.h"
	
	
	
void SensUpdateTask(void *parameter);
	

#ifdef __cplusplus
}
#endif

#endif
