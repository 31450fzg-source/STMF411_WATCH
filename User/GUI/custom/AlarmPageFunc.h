#ifndef __ALARMPAGEFUNC_H
#define __ALARMPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif

#include "PageManager.h"

extern Page_t Page_Alarm;

void AlarmPage_Init(lv_ui *ui);
void AlarmPage_Deinit(lv_ui *ui);
void Alarm_Service(lv_ui *ui);

#ifdef __cplusplus
}
#endif

#endif

