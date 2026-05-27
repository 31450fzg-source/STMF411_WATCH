#ifndef __CHARGEPAGEFUNC_H
#define __CHARGEPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stdio.h"
#include "stm32f4xx_hal.h"
#include "FreeRTOS.h"
#include "queue.h"
	
#include "gui_guider.h"
#include "PageManager.h"

extern Page_t Page_Charge;
	
void ChargePage_Init(lv_ui *ui);
void ChargePage_Deinit(lv_ui *ui);
	
	
#ifdef __cplusplus
}
#endif

#endif
