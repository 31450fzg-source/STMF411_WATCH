#ifndef __USER_KEYTASK_H
#define __USER_KEYTASK_H

#ifdef __cplusplus
extern "C" {
#endif

#include "FreeRTOS.h"
#include "cmsis_os.h"
#include "stm32f4xx_hal.h"
#include "main.h"
#include "queue.h"
	
void KeyTask(void *parameter);

	
#ifdef __cplusplus
}
#endif

#endif
