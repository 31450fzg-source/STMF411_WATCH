#ifndef __HOMPAGEFUNC_H
#define __HOMPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"
#include "gui_guider.h"
#include "PageManager.h"

extern Page_t Page_Menu;
	
	
void ui_MenuPage_Init(lv_ui *ui);
void ui_MenuPage_Deinit(lv_ui *ui);


	
#ifdef __cplusplus
}
#endif

#endif
