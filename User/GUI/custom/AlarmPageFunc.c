#include "AlarmPageFunc.h"
#include "HWDataAccess.h"
#include "buzzer.h"
#include "user_TasksInit.h"
#include <stdio.h>

typedef struct {
	uint8_t hour;
	uint8_t minute;
	uint8_t enabled;
	uint8_t ringing;
	uint8_t last_match_minute;
} AlarmState_t;

static lv_obj_t *AlarmPage;
static lv_obj_t *time_label;
static lv_obj_t *state_label;
static lv_obj_t *hint_label;

static AlarmState_t alarm_state = {
	.hour = 8,
	.minute = 0,
	.enabled = 0,
	.ringing = 0,
	.last_match_minute = 0xFF
};

Page_t Page_Alarm = {AlarmPage_Init, AlarmPage_Deinit, &AlarmPage};

static void alarm_update_labels(void);

static void alarm_stop(void)
{
	alarm_state.ringing = 0;
	Buzzer_Off();
	alarm_update_labels();
}

static void alarm_buzzer_service(void)
{
	static uint32_t last_tick = 0;
	static uint8_t buzzer_on = 0;
	uint32_t now = lv_tick_get();

	if(!alarm_state.ringing) {
		buzzer_on = 0;
		Buzzer_Off();
		return;
	}

	if(now - last_tick >= 300U) {
		last_tick = now;
		buzzer_on = !buzzer_on;
		Buzzer_Set(buzzer_on);
	}
}

static void alarm_update_labels(void)
{
	char buf[32];

	if(time_label != NULL) {
		snprintf(buf, sizeof(buf), "%02u:%02u", alarm_state.hour, alarm_state.minute);
		lv_label_set_text(time_label, buf);
	}

	if(state_label != NULL) {
		if(alarm_state.ringing) {
			lv_label_set_text(state_label, "RINGING");
			lv_obj_set_style_text_color(state_label, lv_color_hex(0xff4040), LV_PART_MAIN);
		} else {
			lv_label_set_text(state_label, alarm_state.enabled ? "Enabled" : "Disabled");
			lv_obj_set_style_text_color(state_label,
					alarm_state.enabled ? lv_color_hex(0x5cff8d) : lv_color_hex(0xb0b0b0),
					LV_PART_MAIN);
		}
	}

	if(hint_label != NULL) {
		lv_label_set_text(hint_label, alarm_state.ringing ? "Tap screen to stop" : "Swipe right to back");
	}
}

static lv_obj_t *alarm_btn_create(lv_obj_t *parent, const char *txt, int16_t x, int16_t y, int16_t w, int16_t h)
{
	lv_obj_t *btn = lv_btn_create(parent);
	lv_obj_set_pos(btn, x, y);
	lv_obj_set_size(btn, w, h);
	lv_obj_set_style_bg_color(btn, lv_color_hex(0x202938), LV_PART_MAIN);
	lv_obj_set_style_radius(btn, 8, LV_PART_MAIN);

	lv_obj_t *label = lv_label_create(btn);
	lv_label_set_text(label, txt);
	lv_obj_set_style_text_font(label, &lv_font_montserratMedium_16, LV_PART_MAIN);
	lv_obj_center(label);
	return btn;
}

static void alarm_page_event_cb(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	lv_ui *ui = (lv_ui *)lv_event_get_user_data(e);

	if(code == LV_EVENT_PRESSED && alarm_state.ringing) {
		alarm_stop();
		return;
	}

	if(code == LV_EVENT_GESTURE) {
		lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());
		if(dir == LV_DIR_RIGHT) {
			lv_indev_wait_release(lv_indev_get_act());
			Page_Back(ui);
		}
	}
}

static void alarm_hour_up_cb(lv_event_t *e)
{
	if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
		if(alarm_state.ringing) {
			alarm_stop();
			return;
		}
		alarm_state.hour = (alarm_state.hour + 1U) % 24U;
		alarm_update_labels();
	}
}

static void alarm_hour_down_cb(lv_event_t *e)
{
	if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
		if(alarm_state.ringing) {
			alarm_stop();
			return;
		}
		alarm_state.hour = (alarm_state.hour + 23U) % 24U;
		alarm_update_labels();
	}
}

static void alarm_min_up_cb(lv_event_t *e)
{
	if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
		if(alarm_state.ringing) {
			alarm_stop();
			return;
		}
		alarm_state.minute = (alarm_state.minute + 1U) % 60U;
		alarm_update_labels();
	}
}

static void alarm_min_down_cb(lv_event_t *e)
{
	if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
		if(alarm_state.ringing) {
			alarm_stop();
			return;
		}
		alarm_state.minute = (alarm_state.minute + 59U) % 60U;
		alarm_update_labels();
	}
}

static void alarm_toggle_cb(lv_event_t *e)
{
	if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
		alarm_state.enabled = !alarm_state.enabled;
		alarm_stop();
		alarm_state.last_match_minute = 0xFF;
		alarm_update_labels();
	}
}

static void alarm_stop_cb(lv_event_t *e)
{
	if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
		alarm_stop();
	}
}

void AlarmPage_Init(lv_ui *ui)
{
	AlarmPage = lv_obj_create(NULL);
	lv_obj_set_size(AlarmPage, 240, 280);
	lv_obj_set_style_bg_color(AlarmPage, lv_color_hex(0x000000), LV_PART_MAIN);
	lv_obj_set_style_bg_opa(AlarmPage, LV_OPA_COVER, LV_PART_MAIN);
	lv_obj_clear_flag(AlarmPage, LV_OBJ_FLAG_SCROLLABLE);
	lv_obj_add_flag(AlarmPage, LV_OBJ_FLAG_CLICKABLE);
	lv_obj_add_event_cb(AlarmPage, alarm_page_event_cb, LV_EVENT_GESTURE, ui);
	lv_obj_add_event_cb(AlarmPage, alarm_page_event_cb, LV_EVENT_PRESSED, ui);

	lv_obj_t *title = lv_label_create(AlarmPage);
	lv_label_set_text(title, "Alarm");
	lv_obj_set_style_text_color(title, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(title, &lv_font_montserratMedium_24, LV_PART_MAIN);
	lv_obj_align(title, LV_ALIGN_TOP_MID, 0, 14);

	time_label = lv_label_create(AlarmPage);
	lv_obj_set_style_text_color(time_label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(time_label, &lv_font_montserratMedium_48, LV_PART_MAIN);
	lv_obj_align(time_label, LV_ALIGN_TOP_MID, 0, 54);

	state_label = lv_label_create(AlarmPage);
	lv_obj_set_style_text_font(state_label, &lv_font_montserratMedium_16, LV_PART_MAIN);
	lv_obj_align(state_label, LV_ALIGN_TOP_MID, 0, 112);

	hint_label = lv_label_create(AlarmPage);
	lv_obj_set_style_text_color(hint_label, lv_color_hex(0x9aa3ad), LV_PART_MAIN);
	lv_obj_set_style_text_font(hint_label, &lv_font_montserratMedium_12, LV_PART_MAIN);
	lv_obj_align(hint_label, LV_ALIGN_BOTTOM_MID, 0, -12);

	lv_obj_t *h_up = alarm_btn_create(AlarmPage, "H+", 20, 145, 44, 38);
	lv_obj_t *h_down = alarm_btn_create(AlarmPage, "H-", 20, 194, 44, 38);
	lv_obj_t *m_up = alarm_btn_create(AlarmPage, "M+", 72, 145, 44, 38);
	lv_obj_t *m_down = alarm_btn_create(AlarmPage, "M-", 72, 194, 44, 38);
	lv_obj_t *toggle = alarm_btn_create(AlarmPage, "On/Off", 124, 145, 92, 38);
	lv_obj_t *stop = alarm_btn_create(AlarmPage, "Stop", 124, 194, 92, 38);
	lv_obj_set_style_bg_color(stop, lv_color_hex(0x8c2020), LV_PART_MAIN);

	lv_obj_add_event_cb(h_up, alarm_hour_up_cb, LV_EVENT_CLICKED, ui);
	lv_obj_add_event_cb(h_down, alarm_hour_down_cb, LV_EVENT_CLICKED, ui);
	lv_obj_add_event_cb(m_up, alarm_min_up_cb, LV_EVENT_CLICKED, ui);
	lv_obj_add_event_cb(m_down, alarm_min_down_cb, LV_EVENT_CLICKED, ui);
	lv_obj_add_event_cb(toggle, alarm_toggle_cb, LV_EVENT_CLICKED, ui);
	lv_obj_add_event_cb(stop, alarm_stop_cb, LV_EVENT_CLICKED, ui);

	alarm_update_labels();
}

void AlarmPage_Deinit(lv_ui *ui)
{
	(void)ui;
	time_label = NULL;
	state_label = NULL;
	hint_label = NULL;
}

void Alarm_Service(lv_ui *ui)
{
	HW_DateTimeTypedef now;

	HWInterFace.RealTimeClock.GetTimeDate(&now);

	if(now.Minutes != alarm_state.last_match_minute) {
		alarm_state.last_match_minute = 0xFF;
	}

	if(alarm_state.enabled &&
	   now.Hours == alarm_state.hour &&
	   now.Minutes == alarm_state.minute &&
	   alarm_state.last_match_minute != now.Minutes) {
		alarm_state.ringing = 1;
		alarm_state.last_match_minute = now.Minutes;
		Buzzer_On();

		if(Page_Get_NowPage() != &Page_Alarm) {
			Page_Load(&Page_Alarm, ui);
		} else {
			alarm_update_labels();
		}
	}

	if(alarm_state.ringing) {
		uint8_t idle_break = 1;
		xQueueSend(Idlebreak_MessageQueue, &idle_break, 0);
	}
	alarm_buzzer_service();
}
