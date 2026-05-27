#include "CalendarPageFunc.h"
#include "HWDataAccess.h"
#include <stdio.h>

static lv_obj_t *CalendarPage;

Page_t Page_Calendar = {CalendarPage_Init, CalendarPage_Deinit, &CalendarPage};

static void calendar_page_event_cb(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	lv_ui *ui = (lv_ui *)lv_event_get_user_data(e);

	if(code == LV_EVENT_GESTURE) {
		lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());
		if(dir == LV_DIR_RIGHT) {
			lv_indev_wait_release(lv_indev_get_act());
			Page_Back(ui);
		}
	}
}

static uint8_t calendar_is_leap_year(uint16_t year)
{
	return ((year % 4U == 0U) && (year % 100U != 0U)) || (year % 400U == 0U);
}

static uint8_t calendar_days_in_month(uint16_t year, uint8_t month)
{
	static const uint8_t days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

	if(month == 2U && calendar_is_leap_year(year)) {
		return 29;
	}

	if(month < 1U || month > 12U) {
		return 31;
	}

	return days[month - 1U];
}

static uint8_t calendar_weekday(uint16_t year, uint8_t month, uint8_t day)
{
	if(month < 3U) {
		month += 12U;
		year--;
	}

	uint16_t century_year = year % 100U;
	uint16_t century = year / 100U;
	uint16_t result = day + ((13U * (month + 1U)) / 5U) + century_year + (century_year / 4U) + (century / 4U) + (5U * century);

	return (uint8_t)((result + 6U) % 7U);
}

void CalendarPage_Init(lv_ui *ui)
{
	HW_DateTimeTypedef now;
	char title_buf[32];
	char day_buf[4];
	const char *week_names[] = {"Su", "Mo", "Tu", "We", "Th", "Fr", "Sa"};
	uint16_t year;
	uint8_t days;
	uint8_t first_weekday;

	HWInterFace.RealTimeClock.GetTimeDate(&now);
	year = 2000U + now.Year;
	days = calendar_days_in_month(year, now.Month);
	first_weekday = calendar_weekday(year, now.Month, 1U);

	CalendarPage = lv_obj_create(NULL);
	lv_obj_set_size(CalendarPage, 240, 280);
	lv_obj_set_style_bg_color(CalendarPage, lv_color_hex(0x000000), LV_PART_MAIN);
	lv_obj_set_style_bg_opa(CalendarPage, LV_OPA_COVER, LV_PART_MAIN);
	lv_obj_clear_flag(CalendarPage, LV_OBJ_FLAG_SCROLLABLE);
	lv_obj_add_event_cb(CalendarPage, calendar_page_event_cb, LV_EVENT_GESTURE, ui);

	lv_obj_t *title = lv_label_create(CalendarPage);
	snprintf(title_buf, sizeof(title_buf), "%04u-%02u-%02u", year, now.Month, now.Date);
	lv_label_set_text(title, title_buf);
	lv_obj_set_style_text_color(title, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(title, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_align(title, LV_ALIGN_TOP_MID, 0, 8);

	lv_obj_t *grid = lv_obj_create(CalendarPage);
	lv_obj_set_size(grid, 222, 194);
	lv_obj_align(grid, LV_ALIGN_TOP_MID, 0, 48);
	lv_obj_set_style_bg_color(grid, lv_color_hex(0x111111), LV_PART_MAIN);
	lv_obj_set_style_bg_opa(grid, LV_OPA_COVER, LV_PART_MAIN);
	lv_obj_set_style_border_width(grid, 0, LV_PART_MAIN);
	lv_obj_set_style_radius(grid, 6, LV_PART_MAIN);
	lv_obj_clear_flag(grid, LV_OBJ_FLAG_SCROLLABLE);

	for(uint8_t col = 0; col < 7U; col++) {
		lv_obj_t *label = lv_label_create(grid);
		lv_label_set_text(label, week_names[col]);
		lv_obj_set_style_text_color(label, lv_color_hex(0x7ec8ff), LV_PART_MAIN);
		lv_obj_set_style_text_font(label, &lv_font_montserratMedium_12, LV_PART_MAIN);
		lv_obj_set_pos(label, 9 + (col * 30), 8);
	}

	for(uint8_t day = 1; day <= days; day++) {
		uint8_t index = first_weekday + day - 1U;
		uint8_t row = index / 7U;
		uint8_t col = index % 7U;
		lv_obj_t *label = lv_label_create(grid);

		snprintf(day_buf, sizeof(day_buf), "%u", day);
		lv_label_set_text(label, day_buf);
		lv_obj_set_style_text_font(label, &lv_font_montserratMedium_16, LV_PART_MAIN);

		if(day == now.Date) {
			lv_obj_set_size(label, 26, 22);
			lv_obj_set_style_radius(label, 4, LV_PART_MAIN);
			lv_obj_set_style_bg_color(label, lv_color_hex(0x2f9bff), LV_PART_MAIN);
			lv_obj_set_style_bg_opa(label, LV_OPA_COVER, LV_PART_MAIN);
			lv_obj_set_style_text_color(label, lv_color_hex(0xffffff), LV_PART_MAIN);
			lv_obj_set_style_text_align(label, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN);
			lv_obj_set_pos(label, 3 + (col * 30), 33 + (row * 25));
		} else {
			lv_obj_set_style_text_color(label, lv_color_hex(0xd8dde5), LV_PART_MAIN);
			lv_obj_set_pos(label, 10 + (col * 30), 36 + (row * 25));
		}
	}

	lv_obj_t *hint = lv_label_create(CalendarPage);
	lv_label_set_text(hint, "Swipe right to back");
	lv_obj_set_style_text_color(hint, lv_color_hex(0x9aa3ad), LV_PART_MAIN);
	lv_obj_set_style_text_font(hint, &lv_font_montserratMedium_12, LV_PART_MAIN);
	lv_obj_align(hint, LV_ALIGN_BOTTOM_MID, 0, -8);
}

void CalendarPage_Deinit(lv_ui *ui)
{
	(void)ui;
}
