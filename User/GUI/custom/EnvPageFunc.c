#include "EnvPageFunc.h"
#include "aht21.h"
#include <stdio.h>

static lv_obj_t *EnvPage;
static lv_obj_t *temp_label;
static lv_obj_t *humi_label;
static lv_obj_t *status_label;
static lv_timer_t *env_timer;

Page_t Page_Env = {EnvPage_Init, EnvPage_Deinit, &EnvPage};

static void env_update(void)
{
	int16_t temp_x10;
	uint16_t humi_x10;
	char buf[32];
	uint8_t state = AHT21_Read(&temp_x10, &humi_x10);

	if(state == 0U) {
		snprintf(buf, sizeof(buf), "Temp: %d.%d C", temp_x10 / 10, temp_x10 < 0 ? -(temp_x10 % 10) : temp_x10 % 10);
		lv_label_set_text(temp_label, buf);

		snprintf(buf, sizeof(buf), "Humi: %u.%u %%", humi_x10 / 10U, humi_x10 % 10U);
		lv_label_set_text(humi_label, buf);

		lv_label_set_text(status_label, "AHT21 OK");
		lv_obj_set_style_text_color(status_label, lv_color_hex(0x5cff8d), LV_PART_MAIN);
	} else {
		lv_label_set_text(temp_label, "Temp: --.- C");
		lv_label_set_text(humi_label, "Humi: --.- %");
		lv_label_set_text(status_label, state == 2U ? "Measuring" : "AHT21 offline");
		lv_obj_set_style_text_color(status_label, lv_color_hex(0xff7070), LV_PART_MAIN);
	}
}

static void env_timer_cb(lv_timer_t *timer)
{
	(void)timer;
	env_update();
}

static void env_page_event_cb(lv_event_t *e)
{
	if(lv_event_get_code(e) == LV_EVENT_GESTURE) {
		lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());
		if(dir == LV_DIR_RIGHT) {
			lv_indev_wait_release(lv_indev_get_act());
			Page_Back((lv_ui *)lv_event_get_user_data(e));
		}
	}
}

void EnvPage_Init(lv_ui *ui)
{
	EnvPage = lv_obj_create(NULL);
	lv_obj_set_size(EnvPage, 240, 280);
	lv_obj_set_style_bg_color(EnvPage, lv_color_hex(0x000000), LV_PART_MAIN);
	lv_obj_set_style_bg_opa(EnvPage, LV_OPA_COVER, LV_PART_MAIN);
	lv_obj_clear_flag(EnvPage, LV_OBJ_FLAG_SCROLLABLE);
	lv_obj_add_event_cb(EnvPage, env_page_event_cb, LV_EVENT_GESTURE, ui);

	lv_obj_t *title = lv_label_create(EnvPage);
	lv_label_set_text(title, "Environment");
	lv_obj_set_style_text_color(title, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(title, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_align(title, LV_ALIGN_TOP_MID, 0, 18);

	temp_label = lv_label_create(EnvPage);
	lv_obj_set_style_text_color(temp_label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(temp_label, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_align(temp_label, LV_ALIGN_TOP_LEFT, 22, 78);

	humi_label = lv_label_create(EnvPage);
	lv_obj_set_style_text_color(humi_label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(humi_label, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_align(humi_label, LV_ALIGN_TOP_LEFT, 22, 122);

	status_label = lv_label_create(EnvPage);
	lv_obj_set_style_text_color(status_label, lv_color_hex(0x9aa3ad), LV_PART_MAIN);
	lv_obj_set_style_text_font(status_label, &lv_font_montserratMedium_16, LV_PART_MAIN);
	lv_obj_align(status_label, LV_ALIGN_TOP_LEFT, 22, 172);

	lv_obj_t *hint = lv_label_create(EnvPage);
	lv_label_set_text(hint, "Swipe right to back");
	lv_obj_set_style_text_color(hint, lv_color_hex(0x9aa3ad), LV_PART_MAIN);
	lv_obj_set_style_text_font(hint, &lv_font_montserratMedium_12, LV_PART_MAIN);
	lv_obj_align(hint, LV_ALIGN_BOTTOM_MID, 0, -10);

	env_update();
	env_timer = lv_timer_create(env_timer_cb, 1500, NULL);
}

void EnvPage_Deinit(lv_ui *ui)
{
	(void)ui;
	if(env_timer != NULL) {
		lv_timer_del(env_timer);
		env_timer = NULL;
	}
	temp_label = NULL;
	humi_label = NULL;
	status_label = NULL;
}
