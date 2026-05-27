/*
* Copyright 2026 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#ifndef GUI_GUIDER_H
#define GUI_GUIDER_H
#ifdef __cplusplus
extern "C" {
#endif

#include "lvgl.h"

typedef struct
{
  
	lv_obj_t *HomePage;
	bool HomePage_del;
	lv_obj_t *HomePage_ui_HomePage;
	lv_obj_t *HomePage_ui_PowerLabel;
	lv_obj_t *HomePage_ui_PowerIcon;
	lv_obj_t *HomePage_ui_PowerSrc;
	lv_obj_t *HomePage_ui_TimeMinuteLabel;
	lv_obj_t *HomePage_ui_TimeColonLabel;
	lv_obj_t *HomePage_ui_TimeHourLabel;
	lv_obj_t *HomePage_ui_DateLabel;
	lv_obj_t *HomePage_ui_DayLabel;
	lv_obj_t *MenuPage;
	bool MenuPage_del;
	lv_obj_t *MenuPage_ui_MenuPage;
	lv_obj_t *MenuPage_ui_MenuAbPanel;
	lv_obj_t *MenuPage_ui_MenuAbLabel;
	lv_obj_t *MenuPage_ui_MenuAbicon;
	lv_obj_t *MenuPage_ui_MenuAbicon_label;
	lv_obj_t *MenuPage_ui_MenuSetPanel;
	lv_obj_t *MenuPage_ui_MenuSetLabel;
	lv_obj_t *MenuPage_ui_MenuSeticon;
	lv_obj_t *MenuPage_ui_MenuSeticon_label;
	lv_obj_t *MenuPage_ui_MenuEnvPanel;
	lv_obj_t *MenuPage_ui_MenuEnvLabel;
	lv_obj_t *MenuPage_ui_MenuEnvicon;
	lv_obj_t *MenuPage_ui_MenuEnvicon_label;
	lv_obj_t *MenuPage_ui_MenuO2Panel;
	lv_obj_t *MenuPage_ui_MenuO2Label;
	lv_obj_t *MenuPage_ui_MenuO2icon;
	lv_obj_t *MenuPage_ui_MenuO2icon_label;
	lv_obj_t *MenuPage_ui_MenuHRPanel;
	lv_obj_t *MenuPage_ui_MenuHRLabel;
	lv_obj_t *MenuPage_ui_MenuHRicon;
	lv_obj_t *MenuPage_ui_MenuHRicon_label;
	lv_obj_t *MenuPage_ui_MenuTimPanel;
	lv_obj_t *MenuPage_ui_MenuTimicon;
	lv_obj_t *MenuPage_ui_MenuTimicon_label;
	lv_obj_t *MenuPage_ui_MenuTimLabel;
	lv_obj_t *MenuPage_Test_Panel;
	lv_obj_t *MenuPage_Test_Label;
	lv_obj_t *MenuPage_Test_Seticon;
	lv_obj_t *MenuPage_Test_Seticon_label;
	lv_obj_t *TimePage;
	bool TimePage_del;
	lv_obj_t *TimePage_ui_TimeMeter;
	lv_obj_t *TimePage_arc_Meter;
	lv_obj_t *TimePage_ui_TimerHour;
	lv_obj_t *TimePage_ui_TimerMinute;
	lv_obj_t *TimePage_ui_TimerSecond;
	lv_obj_t *TimePage_ui_TimerColon1;
	lv_obj_t *TimePage_ui_TimerColon2;
	lv_obj_t *TimePage_ui_TimerResetBtn;
	lv_obj_t *TimePage_ui_TimerResetBtn_label;
	lv_obj_t *TimePage_ui_TimerStartBtn;
	lv_obj_t *TimePage_ui_TimerStartBtn_label;
	lv_obj_t *ChargePage;
	bool ChargePage_del;
	lv_obj_t *ChargePage_ui_ChargPage;
	lv_obj_t *ChargePage_ui_ChargPageTimePoint;
	lv_obj_t *ChargePage_ui_ChargPagebMinLabel;
	lv_obj_t *ChargePage_ui_ChargPagebHourLabel;
	lv_obj_t *ChargePage_ui_ChargPageBatNum;
	lv_obj_t *ChargePage_ui_CharPageBatArc;
	lv_obj_t *ChargePage_ui_ChargPageBatIcon;
	lv_obj_t *ui_TestPage;
	bool ui_TestPage_del;
	lv_obj_t *ui_TestPage_Page;
	lv_obj_t *ui_TestPage_Test_Out1;
	lv_obj_t *ui_TestPage_Test_Out2;
	lv_obj_t *ui_TestPage_Test_Out3;
	lv_obj_t *ui_TestPage_Test_Out4;
	lv_obj_t *ui_TestPage_Test_Out5;
	lv_obj_t *ui_TestPage_Test_Out6;
	lv_obj_t *ui_TestPage_Test_Out7;
}lv_ui;

typedef void (*ui_setup_scr_t)(lv_ui * ui);

void ui_init_style(lv_style_t * style);

void ui_load_scr_animation(lv_ui *ui, lv_obj_t ** new_scr, bool new_scr_del, bool * old_scr_del, ui_setup_scr_t setup_scr,
                           lv_scr_load_anim_t anim_type, uint32_t time, uint32_t delay, bool is_clean, bool auto_del);

void ui_animation(void * var, int32_t duration, int32_t delay, int32_t start_value, int32_t end_value, lv_anim_path_cb_t path_cb,
                       uint16_t repeat_cnt, uint32_t repeat_delay, uint32_t playback_time, uint32_t playback_delay,
                       lv_anim_exec_xcb_t exec_cb, lv_anim_start_cb_t start_cb, lv_anim_ready_cb_t ready_cb, lv_anim_deleted_cb_t deleted_cb);


void init_scr_del_flag(lv_ui *ui);

void setup_ui(lv_ui *ui);

void init_keyboard(lv_ui *ui);

extern lv_ui guider_ui;


void setup_scr_HomePage(lv_ui *ui);
void setup_scr_MenuPage(lv_ui *ui);
void setup_scr_TimePage(lv_ui *ui);
void setup_scr_ChargePage(lv_ui *ui);
void setup_scr_ui_TestPage(lv_ui *ui);
LV_IMG_DECLARE(_About_alpha_40x40);
LV_IMG_DECLARE(_Set_alpha_40x40);
LV_IMG_DECLARE(_Env_alpha_40x40);
LV_IMG_DECLARE(_O2_alpha_40x40);
LV_IMG_DECLARE(_HeardRate2_alpha_40x40);
LV_IMG_DECLARE(_StopWatch2_alpha_40x40);
LV_IMG_DECLARE(_About_alpha_40x40);

LV_FONT_DECLARE(lv_font_montserratMedium_12)
LV_FONT_DECLARE(lv_font_montserratMedium_20)
LV_FONT_DECLARE(lv_font_montserratMedium_48)
LV_FONT_DECLARE(lv_font_STKAITI_20)
LV_FONT_DECLARE(lv_font_montserratMedium_35)
LV_FONT_DECLARE(lv_font_montserratMedium_30)
LV_FONT_DECLARE(lv_font_montserratMedium_24)
LV_FONT_DECLARE(lv_font_montserratMedium_16)
LV_FONT_DECLARE(lv_customer_font_STKAITI_20)

#ifdef __cplusplus
}
#endif
#endif
