#include "MenuPageFunc.h"
#include "PageManager.h"

// include pages
#include "TimerPageFunc.h"
#include "AlarmPageFunc.h"
#include "CalendarPageFunc.h"
#include "CalculatorPageFunc.h"
#include "EnvPageFunc.h"

// test page
#include "TestPageFunc.h"

// pages symbol
extern Page_t Page_Timer;
extern Page_t Page_Alarm;
extern Page_t Page_Calendar;
extern Page_t Page_Calculator;
extern Page_t Page_Env;


// now page
Page_t Page_Menu = {ui_MenuPage_Init,ui_MenuPage_Deinit,&guider_ui.MenuPage};


static void MenuPage_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
	
		void *userdata = e->user_data;
		lv_ui *ui = (lv_ui *)userdata;
	
    switch (code) {
    case LV_EVENT_GESTURE:
    {
        lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());
        switch(dir) {
        case LV_DIR_RIGHT:
        {
            lv_indev_wait_release(lv_indev_get_act());

						Page_Back(ui);
            break;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
}

// 按钮跳转秒表页面
static void MenuTimPanel_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	void *userdata = e->user_data;
	lv_ui *ui = (lv_ui*)userdata;
	
	if(code == LV_EVENT_CLICKED)
	{
		Page_Load(&Page_Timer,ui);
	}
}


static void MenuSetPanel_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	lv_ui *ui = (lv_ui *)e->user_data;
	
	if(code == LV_EVENT_CLICKED)
	{
		Page_Load(&Page_Alarm,ui);
	}
}

static void MenuEnvPanel_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	lv_ui *ui = (lv_ui *)e->user_data;
	
	if(code == LV_EVENT_CLICKED)
	{
		Page_Load(&Page_Env,ui);
	}
}

static void MenuHRPanel_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	lv_ui *ui = (lv_ui *)e->user_data;
	
	if(code == LV_EVENT_CLICKED)
	{
		Page_Load(&Page_Calendar,ui);
	}
}

static void MenuO2Panel_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	lv_ui *ui = (lv_ui *)e->user_data;
	
	if(code == LV_EVENT_CLICKED)
	{
		Page_Load(&Page_Calculator,ui);
	}
}
// 按钮跳转测试页面
static void TestPanel_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	void *userdata = e->user_data;
	lv_ui *ui = (lv_ui*)userdata;
	
	if(code == LV_EVENT_CLICKED)
	{
		Page_Load(&Page_Test,ui);
	}
}


void ui_MenuPage_Init(lv_ui *ui)
{
	setup_scr_MenuPage(ui);

	lv_label_set_text(ui->MenuPage_ui_MenuAbLabel, " About");
	lv_label_set_text(ui->MenuPage_ui_MenuTimLabel, " Stopwatch");
	lv_label_set_text(ui->MenuPage_ui_MenuSetLabel, " Alarm");
	lv_label_set_text(ui->MenuPage_ui_MenuEnvLabel, " Environment");
	lv_label_set_text(ui->MenuPage_ui_MenuHRLabel, " Calendar");
	lv_label_set_text(ui->MenuPage_ui_MenuO2Label, " Calculator");
	lv_label_set_text(ui->MenuPage_Test_Label, " MPU6050 Test");
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuAbLabel, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuTimLabel, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuSetLabel, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuEnvLabel, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuHRLabel, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuO2Label, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_Test_Label, &lv_font_montserratMedium_20, LV_PART_MAIN);

	lv_imgbtn_set_src(ui->MenuPage_ui_MenuSeticon, LV_IMGBTN_STATE_RELEASED, NULL, &_Set_alpha_40x40, NULL);
	lv_label_set_text(ui->MenuPage_ui_MenuSeticon_label, "");
	lv_obj_set_style_text_color(ui->MenuPage_ui_MenuSeticon_label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuSeticon_label, &lv_font_montserratMedium_20, LV_PART_MAIN);

	lv_imgbtn_set_src(ui->MenuPage_ui_MenuHRicon, LV_IMGBTN_STATE_RELEASED, NULL, &_HeardRate2_alpha_40x40, NULL);
	lv_label_set_text(ui->MenuPage_ui_MenuHRicon_label, "");
	lv_obj_set_style_text_color(ui->MenuPage_ui_MenuHRicon_label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuHRicon_label, &lv_font_montserratMedium_20, LV_PART_MAIN);

	lv_imgbtn_set_src(ui->MenuPage_ui_MenuO2icon, LV_IMGBTN_STATE_RELEASED, NULL, &_O2_alpha_40x40, NULL);
	lv_label_set_text(ui->MenuPage_ui_MenuO2icon_label, "");
	lv_obj_set_style_text_color(ui->MenuPage_ui_MenuO2icon_label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(ui->MenuPage_ui_MenuO2icon_label, &lv_font_montserratMedium_20, LV_PART_MAIN);
	
	lv_obj_add_event_cb(ui->MenuPage_ui_MenuTimPanel,MenuTimPanel_event_handler,LV_EVENT_CLICKED,ui);  // 跳转秒表页面
	lv_obj_add_event_cb(ui->MenuPage_ui_MenuSetPanel,MenuSetPanel_event_handler,LV_EVENT_CLICKED,ui);  // 跳转闹钟页面
	lv_obj_add_event_cb(ui->MenuPage_ui_MenuEnvPanel,MenuEnvPanel_event_handler,LV_EVENT_CLICKED,ui);  // 跳转环境页面
	lv_obj_add_event_cb(ui->MenuPage_ui_MenuHRPanel,MenuHRPanel_event_handler,LV_EVENT_CLICKED,ui);    // 跳转日历页面
	lv_obj_add_event_cb(ui->MenuPage_ui_MenuO2Panel,MenuO2Panel_event_handler,LV_EVENT_CLICKED,ui);    // 跳转计算器页面
	
	lv_obj_add_event_cb(ui->MenuPage_Test_Panel,TestPanel_event_handler,LV_EVENT_CLICKED,ui);  // 跳转测试页面
	
	lv_obj_add_event_cb(ui->MenuPage, MenuPage_event_handler, LV_EVENT_GESTURE, ui);
}

void ui_MenuPage_Deinit(lv_ui *ui)
{
	(void)ui;
}
