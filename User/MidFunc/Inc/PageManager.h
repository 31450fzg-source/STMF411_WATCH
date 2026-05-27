#ifndef __PAGEMANAGER_H
#define __PAGEMANAGER_H

#ifdef __cplusplus
extern "C" {
#endif


#include "lvgl.h"
#include "gui_guider.h"
	
#define MAX_DEPTH		6
	
typedef struct{
	void (*init)(lv_ui *ui);
	void (*deinit)(lv_ui *ui);
	lv_obj_t **page_obj;		//双重指针，用于修改某个指针指向的地址
}Page_t;
	
typedef struct{
	Page_t *pages[MAX_DEPTH];
	uint8_t top;
}PageStack_t;

extern PageStack_t PageStack;



void Page_Load(Page_t *newPage,lv_ui *ui);
void Page_Back(lv_ui *ui);
void Page_Back_Bottom(lv_ui *ui);
Page_t* Page_Get_NowPage(void);
void Pages_Init(void);

	
	
#ifdef __cplusplus
}
#endif

#endif
