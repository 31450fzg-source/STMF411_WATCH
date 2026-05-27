#ifndef __USER_TASKSINIT_H__
#define __USER_TASKSINIT_H__


#include "FreeRTOS.h"
#include "cmsis_os.h"
#include "stm32f4xx_hal.h"
#include "main.h"
#include "queue.h"

extern QueueHandle_t Key_MessageQueue;
extern QueueHandle_t Idle_MessageQueue;
extern QueueHandle_t Idlebreak_MessageQueue;
extern QueueHandle_t Stop_MessageQueue;
extern QueueHandle_t HomeUpdate_MessageQueue;
extern QueueHandle_t DataSave_MessageQueue;
 
void User_Tasks_Init(void);



#endif
