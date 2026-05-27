#ifndef __TESTPAGEFUNC_H
#define __TESTPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdio.h>
#include "FreeRTOS.h"
#include "queue.h"
	
#include "gui_guider.h"

#include "PageManager.h"
	
	
extern Page_t Page_Test;
	
void TestPage_Init(lv_ui *ui);
	
void TestPage_Deinit(lv_ui *ui);

	
	
#ifdef __cplusplus
}
#endif

#endif
