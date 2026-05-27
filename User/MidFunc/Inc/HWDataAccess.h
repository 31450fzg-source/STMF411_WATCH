#ifndef __HWDATAACCESS_H
#define __HWDATAACCESS_H

#ifdef __cplusplus
extern "C" {
#endif
	
#include "stm32f4xx_hal.h"

// 日期结构体
typedef struct{
	
	uint8_t WeekDay;
	
	uint8_t Month;
	
	uint8_t Date;
	
	uint8_t Year;
	
	uint8_t Hours;
	
	uint8_t Minutes;
	
	uint8_t Seconds;
	
}HW_DateTimeTypedef;


// RTC接口结构体
typedef struct{

	void (*GetTimeDate)(HW_DateTimeTypedef *nowdatetime);

	void (*SetDate)(uint8_t years,uint8_t months,uint8_t dates);
	
	void (*SetTime)(uint8_t hours, uint8_t minutes, uint8_t seconds);
	
	uint8_t (*WeekdayCalculate)(int setyear,int setmonth,int setdate,int century);
	
}HW_RTCInterfaceTypedef;


// LCD接口结构体
typedef struct{
	
	void (*SetLight)(uint8_t dc);
	
}HW_LCDInterfaceTypedef;


// 电源结构体
typedef struct{
	
	uint8_t remain;
	
	void (*Init)(void);
	void (*Shutdown)(void);
	
	uint8_t (*BatCalculate)(void);
	
}HW_Power_InterfaceTypedef;

// 硬件整合结构体
typedef struct{

	HW_RTCInterfaceTypedef RealTimeClock;
	
	HW_LCDInterfaceTypedef LCD;
	
	HW_Power_InterfaceTypedef Power;

}HW_InterfaceTypedef;
	
// 声明外部可调用的硬件结构体变量
extern HW_InterfaceTypedef HWInterFace;	

#ifdef __cplusplus
}
#endif

#endif
