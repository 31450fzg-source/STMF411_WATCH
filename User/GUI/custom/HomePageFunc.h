#ifndef __HOMPAGEFUNC_H
#define __HOMPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif


#include "stm32f4xx_hal.h"
#include "gui_guider.h"
#include "PageManager.h"

	
extern Page_t Page_Home;
	
	
extern uint8_t ui_TimeHourValue;    //给充电页面用
extern uint8_t ui_TimeMinuteValue;	//给充电页面用
	
void ui_HomePage_Init(lv_ui *ui);
void ui_HomePage_Deinit(lv_ui *ui);

	
#ifdef __cplusplus
}
#endif

#endif
