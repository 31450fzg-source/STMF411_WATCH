#include "CalculatorPageFunc.h"
#include <stdio.h>

static lv_obj_t *CalculatorPage;
static lv_obj_t *display_label;
static int32_t left_value;
static int32_t right_value;
static char op;
static uint8_t entering_right;
static uint8_t result_shown;

Page_t Page_Calculator = {CalculatorPage_Init, CalculatorPage_Deinit, &CalculatorPage};

static void calc_update_display(void)
{
	char buf[48];

	if(display_label == NULL) {
		return;
	}

	if(op == 0) {
		snprintf(buf, sizeof(buf), "%ld", (long)left_value);
	} else if(result_shown) {
		snprintf(buf, sizeof(buf), "%ld", (long)left_value);
	} else {
		snprintf(buf, sizeof(buf), "%ld %c %ld", (long)left_value, op, (long)right_value);
	}

	lv_label_set_text(display_label, buf);
}

static void calc_clear(void)
{
	left_value = 0;
	right_value = 0;
	op = 0;
	entering_right = 0;
	result_shown = 0;
	calc_update_display();
}

static void calc_digit(uint8_t digit)
{
	if(result_shown) {
		calc_clear();
	}

	if(entering_right) {
		if(right_value < 1000000) {
			right_value = right_value * 10 + digit;
		}
	} else {
		if(left_value < 1000000) {
			left_value = left_value * 10 + digit;
		}
	}
	calc_update_display();
}

static void calc_set_op(char new_op)
{
	if(result_shown) {
		result_shown = 0;
	}

	op = new_op;
	entering_right = 1;
	right_value = 0;
	calc_update_display();
}

static void calc_equal(void)
{
	if(op == 0) {
		return;
	}

	switch(op) {
	case '+':
		left_value = left_value + right_value;
		break;
	case '-':
		left_value = left_value - right_value;
		break;
	case '*':
		left_value = left_value * right_value;
		break;
	case '/':
		if(right_value == 0) {
			lv_label_set_text(display_label, "Div by zero");
			result_shown = 1;
			return;
		}
		left_value = left_value / right_value;
		break;
	default:
		break;
	}

	right_value = 0;
	op = 0;
	entering_right = 0;
	result_shown = 1;
	calc_update_display();
}

static void calculator_page_event_cb(lv_event_t *e)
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

static void calc_btn_cb(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	const char *txt;

	if(code != LV_EVENT_CLICKED) {
		return;
	}

	txt = (const char *)lv_event_get_user_data(e);
	if(txt[0] >= '0' && txt[0] <= '9') {
		calc_digit((uint8_t)(txt[0] - '0'));
	} else if(txt[0] == '+' || txt[0] == '-' || txt[0] == '*' || txt[0] == '/') {
		calc_set_op(txt[0]);
	} else if(txt[0] == '=') {
		calc_equal();
	} else {
		calc_clear();
	}
}

static lv_obj_t *calc_btn_create(lv_obj_t *parent, const char *txt, int16_t x, int16_t y)
{
	lv_obj_t *btn = lv_btn_create(parent);
	lv_obj_set_pos(btn, x, y);
	lv_obj_set_size(btn, 48, 38);
	lv_obj_set_style_radius(btn, 8, LV_PART_MAIN);
	lv_obj_set_style_bg_color(btn, lv_color_hex(0x202938), LV_PART_MAIN);

	lv_obj_t *label = lv_label_create(btn);
	lv_label_set_text(label, txt);
	lv_obj_center(label);
	lv_obj_add_event_cb(btn, calc_btn_cb, LV_EVENT_CLICKED, (void *)txt);
	return btn;
}

void CalculatorPage_Init(lv_ui *ui)
{
	static const char *keys[4][4] = {
		{"7", "8", "9", "/"},
		{"4", "5", "6", "*"},
		{"1", "2", "3", "-"},
		{"C", "0", "=", "+"}
	};
	uint8_t row;
	uint8_t col;

	CalculatorPage = lv_obj_create(NULL);
	lv_obj_set_size(CalculatorPage, 240, 280);
	lv_obj_set_style_bg_color(CalculatorPage, lv_color_hex(0x000000), LV_PART_MAIN);
	lv_obj_set_style_bg_opa(CalculatorPage, LV_OPA_COVER, LV_PART_MAIN);
	lv_obj_clear_flag(CalculatorPage, LV_OBJ_FLAG_SCROLLABLE);
	lv_obj_add_event_cb(CalculatorPage, calculator_page_event_cb, LV_EVENT_GESTURE, ui);

	lv_obj_t *title = lv_label_create(CalculatorPage);
	lv_label_set_text(title, "Calculator");
	lv_obj_set_style_text_color(title, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(title, &lv_font_montserratMedium_20, LV_PART_MAIN);
	lv_obj_align(title, LV_ALIGN_TOP_MID, 0, 10);

	display_label = lv_label_create(CalculatorPage);
	lv_obj_set_size(display_label, 210, 44);
	lv_obj_set_pos(display_label, 15, 45);
	lv_obj_set_style_text_color(display_label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_obj_set_style_text_font(display_label, &lv_font_montserratMedium_24, LV_PART_MAIN);
	lv_obj_set_style_text_align(display_label, LV_TEXT_ALIGN_RIGHT, LV_PART_MAIN);
	lv_label_set_long_mode(display_label, LV_LABEL_LONG_DOT);

	for(row = 0; row < 4; row++) {
		for(col = 0; col < 4; col++) {
			lv_obj_t *btn = calc_btn_create(CalculatorPage, keys[row][col], 18 + col * 54, 102 + row * 42);
			if(col == 3 || keys[row][col][0] == '=') {
				lv_obj_set_style_bg_color(btn, lv_color_hex(0x244f9e), LV_PART_MAIN);
			} else if(keys[row][col][0] == 'C') {
				lv_obj_set_style_bg_color(btn, lv_color_hex(0x8c2020), LV_PART_MAIN);
			}
		}
	}

	lv_obj_t *hint = lv_label_create(CalculatorPage);
	lv_label_set_text(hint, "Swipe right to back");
	lv_obj_set_style_text_color(hint, lv_color_hex(0x9aa3ad), LV_PART_MAIN);
	lv_obj_set_style_text_font(hint, &lv_font_montserratMedium_12, LV_PART_MAIN);
	lv_obj_align(hint, LV_ALIGN_BOTTOM_MID, 0, -8);

	calc_clear();
}

void CalculatorPage_Deinit(lv_ui *ui)
{
	(void)ui;
	display_label = NULL;
}
