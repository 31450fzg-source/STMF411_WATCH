#ifndef __TimerPageFunc_H
#define __TimerPageFunc_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"
#include "stdio.h"
#include "lvgl.h"
#include "gui_guider.h"
#include "PageManager.h"

extern Page_t Page_Timer;
	
	
void TimerPage_Init(lv_ui *ui);
void TimerPage_Deinit(lv_ui *ui);


	
#ifdef __cplusplus
}
#endif

#endif
