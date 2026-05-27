#ifndef __CALCULATORPAGEFUNC_H
#define __CALCULATORPAGEFUNC_H

#ifdef __cplusplus
extern "C" {
#endif

#include "PageManager.h"

extern Page_t Page_Calculator;

void CalculatorPage_Init(lv_ui *ui);
void CalculatorPage_Deinit(lv_ui *ui);

#ifdef __cplusplus
}
#endif

#endif

