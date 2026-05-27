// includes
#include "user_TasksInit.h"
#include "timers.h"

// ui
#include "lvgl.h"
#include "gui_guider.h"
#include "AlarmPageFunc.h"


// tasks
#include "user_HardwareInitTask.h"
#include "user_KeyTask.h"
#include "user_RunModeTasks.h"
#include "user_ScrRenewTask.h"
#include "user_SensUpdateTask.h"
#include "user_ChargeCheckTask.h"

// sys
#include "WDOG.h"

/* 外部变量 */
extern uint8_t LTime;

/* 任务句柄 */
TaskHandle_t LvHandlerTaskHandle;
void LvHandlerTask(void *parameter);

TaskHandle_t HardwareTaskHandle;

TaskHandle_t KeyTaskHandle;

TaskHandle_t WDOGTaskHandle;
void WDOGFeedTask(void *parameter);

TaskHandle_t IdleEnterTaskHandle;

TaskHandle_t StopEnterTaskHandle;

TaskHandle_t ScrRenewTaskHandle;

TaskHandle_t SensUpdatHandle;

TaskHandle_t ChargeCheckHandle;

/* 定时器句柄 */
TimerHandle_t IdleTimerHandle;

/* 消息队列 */
QueueHandle_t Key_MessageQueue;
QueueHandle_t Idle_MessageQueue;
QueueHandle_t Idlebreak_MessageQueue;
QueueHandle_t Stop_MessageQueue;
QueueHandle_t HomeUpdate_MessageQueue;
QueueHandle_t DataSave_MessageQueue;

/**
  * @brief  FreeRTOS initialization
  * @param  None
  * @retval None
  */
void User_Tasks_Init(void)
{
	/* 启用空闲定时器,固定时间后进入低亮度和休眠模式 */
	TickType_t IdleTimerPeriod = pdMS_TO_TICKS(100);
	IdleTimerHandle = xTimerCreate("IdleTimer",IdleTimerPeriod,pdTRUE,(void *)0,IdleTimerCallback);
	xTimerStart(IdleTimerHandle,100);
	
	/* 创建消息队列 */
	Key_MessageQueue = xQueueCreate(1,1);
	Idle_MessageQueue = xQueueCreate(1,1);
	Idlebreak_MessageQueue = xQueueCreate(1,1);
	Stop_MessageQueue = xQueueCreate(1,1);
	HomeUpdate_MessageQueue = xQueueCreate(1,1);
	DataSave_MessageQueue = xQueueCreate(2,1);
	
	/* lvgl加载任务 */
	xTaskCreate(LvHandlerTask,"LvHandlerTask",128*4,NULL,9,&LvHandlerTaskHandle);
	
	/* 硬件初始化任务 */
	xTaskCreate(HardwareInitTask,"HardwareInitTask",128*2,NULL,44,&HardwareTaskHandle);
	
	/* 按键任务 */
	xTaskCreate(KeyTask,"KeyTask",128,NULL,41,&KeyTaskHandle);
	
	/* 独立看门狗任务 */
	xTaskCreate(WDOGFeedTask,"WDOGFeedTask",128 * 2,NULL,43,&WDOGTaskHandle);
	
	/* 屏幕空闲任务 */
	xTaskCreate(IdleEnterTask,"IdleEnterTask",128,NULL,42,&IdleEnterTaskHandle);
	
	/* 停止任务 */
	xTaskCreate(StopEnterTask,"StopEnterTask",128*2,NULL,40,&StopEnterTaskHandle);
	
	/* 屏幕处理任务 */
	xTaskCreate(ScrRenewTask,"ScrRenewTask",128,NULL,10,&ScrRenewTaskHandle);
	
	/* 传感器采集任务 */
	xTaskCreate(SensUpdateTask,"SensUpdateTask",128*2,NULL,10,&SensUpdatHandle);
	
	/* 充电检测任务 */
	xTaskCreate(ChargeCheckTask,"ChargeCheckTask",128*2,NULL,10,&ChargeCheckHandle);
	
	
	uint8_t HomUpdatestr;
	xQueueSend(HomeUpdate_MessageQueue,&HomUpdatestr,1);
}

/**
  * @brief  LVGL Handler task, to run the lvgl
  * @param  argument: Not used
  * @retval None
  */
void LvHandlerTask(void *parameter)
{
	uint8_t Idlebreakstr;
	while(1)
	{
		if(lv_disp_get_inactive_time(NULL) < LTime * 100)
		{
			xQueueSend(Idlebreak_MessageQueue,&Idlebreakstr,1);
		}
		
		Alarm_Service(&guider_ui);
		lv_task_handler();
		vTaskDelay(1);
	}
}

void WDOGFeedTask(void *parameter)
{
	WDOG_Init();
	
	while(1)
	{
		WDOG_Feed();
		WDOG_Enable();
		vTaskDelay(100);
	}
		
}

