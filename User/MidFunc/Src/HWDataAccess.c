#include "HWDataAccess.h"
#include "rtc.h"
#include "LCD_Init.h"
#include "power.h"

// 获取时间日期
void HW_RTC_Get_TimeDate(HW_DateTimeTypedef *nowdatetime)
{
	RTC_TimeTypeDef sTime = {0};
	RTC_DateTypeDef sDate = {0};
	
	if(nowdatetime != NULL)
	{
		HAL_RTC_GetTime(&hrtc,&sTime,FORMAT_BIN);
		HAL_RTC_GetDate(&hrtc,&sDate,FORMAT_BIN);
		
		nowdatetime->Year = sDate.Year;
		nowdatetime->Month = sDate.Month;
		nowdatetime->Date = sDate.Date;
		nowdatetime->WeekDay = weekday_calculate(sDate.Year,sDate.Month,sDate.Date,20);
		
		nowdatetime->Hours = sTime.Hours;
		nowdatetime->Minutes = sTime.Minutes;
		nowdatetime->Seconds = sTime.Seconds;
		
	}
}


// 设置日期

// 设置时间

// 星期几运算

// 设置亮度

// 硬件结构体赋值


// BAT供电


HW_InterfaceTypedef HWInterFace = {
	
	.RealTimeClock = {
	
		.GetTimeDate = HW_RTC_Get_TimeDate,
		
		.SetDate = RTC_SetDate,
		
		.SetTime = RTC_SetTime,
		
		.WeekdayCalculate = weekday_calculate
	
	},
	
	
	.LCD = {
	
		.SetLight = LCD_Set_Light
	
	},
	
	.Power = {
		
		.remain = 0,
		
		.Init = Power_Init,
		
		.Shutdown = Power_Disable,
		
		.BatCalculate = PowerCalculate
	}
	
};

