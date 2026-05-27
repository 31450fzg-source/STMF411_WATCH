#ifndef __CALENDARPAGEFUNC_H
#define __CALENDARPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif

#include "PageManager.h"

extern Page_t Page_Calendar;

void CalendarPage_Init(lv_ui *ui);
void CalendarPage_Deinit(lv_ui *ui);

#ifdef __cplusplus
}
#endif

#endif

