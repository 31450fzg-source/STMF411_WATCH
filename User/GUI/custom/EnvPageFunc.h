#ifndef __ENVPAGEFUNC_H
#define __ENVPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif

#include "PageManager.h"

extern Page_t Page_Env;

void EnvPage_Init(lv_ui *ui);
void EnvPage_Deinit(lv_ui *ui);

#ifdef __cplusplus
}
#endif

#endif
