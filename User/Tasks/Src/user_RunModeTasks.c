#include "user_RunModeTasks.h"
#include "queue.h"

#include "user_TasksInit.h"
#include "LCD_Init.h"
#include "CST816.h"
#include "WDOG.h"
#include "power.h"
#include "mpu6050.h"

#include "gui_guider.h"

#include "PageManager.h"

#include "HomePageFunc.h"


uint8_t LTime = 10; //临时测试，常亮时间，需修改为实际设置的值
uint8_t StopTime = 28;	//临时测试，等待睡眠时间，需修改为实际设置的值

uint8_t LightValue = 50;  // 临时测试，亮度

uint16_t IdleTimerCount;
#define MOTION_WAKE_IGNORE_MS      800U
#define MOTION_WAKE_AXIS_DELTA     650
#define MOTION_WAKE_SUM_DELTA      900

static uint8_t ScreenSleeping;
static short SleepAccelX;
static short SleepAccelY;
static short SleepAccelZ;
static uint8_t SleepAccelValid;
static TickType_t SleepStartTick;

static uint16_t Motion_Abs_Diff(short a, short b)
{
	int32_t diff = (int32_t)a - (int32_t)b;
	return (uint16_t)(diff < 0 ? -diff : diff);
}

static uint8_t Motion_Wakeup_Valid(void)
{
	short ax;
	short ay;
	short az;
	uint16_t dx;
	uint16_t dy;
	uint16_t dz;
	uint16_t sum;

	if(!SleepAccelValid) {
		return 0;
	}

	if(MPU_Get_Accelerometer(&ax, &ay, &az) != 0) {
		return 0;
	}

	dx = Motion_Abs_Diff(ax, SleepAccelX);
	dy = Motion_Abs_Diff(ay, SleepAccelY);
	dz = Motion_Abs_Diff(az, SleepAccelZ);
	sum = dx + dy + dz;

	if(dx >= MOTION_WAKE_AXIS_DELTA || dy >= MOTION_WAKE_AXIS_DELTA || dz >= MOTION_WAKE_AXIS_DELTA) {
		return 1;
	}

	return sum >= MOTION_WAKE_SUM_DELTA;
}

static void Motion_Wakeup_Service(void)
{
	uint8_t IdleBreakstr = 1;

	if(!HardInt_mpu_flag) {
		return;
	}

	HardInt_mpu_flag = 0;
	MPU_Read_Status();

	if(!ScreenSleeping) {
		return;
	}

	if((xTaskGetTickCount() - SleepStartTick) < pdMS_TO_TICKS(MOTION_WAKE_IGNORE_MS)) {
		return;
	}

	if(!Motion_Wakeup_Valid()) {
		return;
	}

	ScreenSleeping = 0;
	LCD_Open_Light();
	CST816_Wakeup();
	xQueueSend(Idlebreak_MessageQueue, &IdleBreakstr, 0);
}
/* 进入空闲任务，降低亮度 */
void IdleEnterTask(void *parameter)
{
	(void)parameter;
	uint8_t Idlestr;
	uint8_t IdleBreakstr;
	while(1)
	{
		Motion_Wakeup_Service();
		if(xQueueReceive(Idle_MessageQueue,&Idlestr,1) == pdTRUE)
		{
			LCD_Set_Light(5);								
		}
		
		/* 恢复亮度的if分支 */
		if(xQueueReceive(Idlebreak_MessageQueue,&IdleBreakstr,1) == pdTRUE)
		{
			IdleTimerCount = 0;
			if(ScreenSleeping) {
				ScreenSleeping = 0;
				LCD_Open_Light();
				CST816_Wakeup();
			}
			LCD_Set_Light(LightValue);
		}
		
		vTaskDelay(10);
		
	}
}

void StopEnterTask(void *parameter)
{
	uint8_t Stopstr;
	(void)parameter;

	while(1)
	{
		if(xQueueReceive(Stop_MessageQueue, &Stopstr, 1) == pdTRUE)
		{
			IdleTimerCount = 0;
			HardInt_mpu_flag = 0;
			MPU_Read_Status();
			SleepAccelValid = (MPU_Get_Accelerometer(&SleepAccelX, &SleepAccelY, &SleepAccelZ) == 0);
			SleepStartTick = xTaskGetTickCount();
			ScreenSleeping = 1;
			LCD_Close_Light();
			CST816_Sleep();
		}

		vTaskDelay(100);
	}
}
/* 空闲定时器回调任务 */
void IdleTimerCallback(TimerHandle_t xTimer)
{
	(void)xTimer;

	
	IdleTimerCount++;
	
	/* 降低屏幕亮度 */
	if( IdleTimerCount >= (LTime*10))
	{
		uint8_t Idlestr = 0;
		xQueueSend(Idle_MessageQueue,&Idlestr,1);
	}
	
	/* 进入停止模式 */
	if( IdleTimerCount >= (StopTime * 10))
	{
		uint8_t Stopstr = 1;
		IdleTimerCount = 0;
		xQueueSend(Stop_MessageQueue,&Stopstr,1);

	}
}
