#include "TestPageFunc.h"
#include "mpu6050.h"
#include "user_TasksInit.h"
#include <stdio.h>

Page_t Page_Test = {TestPage_Init, TestPage_Deinit, &guider_ui.ui_TestPage};

static lv_timer_t *Page_timer;
static uint8_t init_result = 0xFF;

static void test_page_event_cb(lv_event_t *e)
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

static void test_label_style(lv_obj_t *label)
{
	lv_obj_set_style_text_font(label, &lv_font_montserratMedium_16, LV_PART_MAIN);
	lv_obj_set_style_text_color(label, lv_color_hex(0xffffff), LV_PART_MAIN);
	lv_label_set_long_mode(label, LV_LABEL_LONG_WRAP);
}

static void test_update(lv_ui *ui)
{
	uint8_t idle_break = 1;
	uint8_t who;
	uint8_t int_status;
	GPIO_PinState int_pin;
	short ax_raw = 0;
	short ay_raw = 0;
	short az_raw = 0;
	char buf[48];

	who = MPU_Read_Byte(MPU_WHO_AM_I);
	MPU_Get_Accelerometer(&ax_raw, &ay_raw, &az_raw);
	int_status = MPU_Read_Status();
	int_pin = HAL_GPIO_ReadPin(GPIOB, GPIO_PIN_12);

	lv_label_set_text(ui->ui_TestPage_Test_Out1, "MPU6050 CHECK");

	snprintf(buf, sizeof(buf), "WHO=0x%02X INIT=%s", who, init_result == 0 ? "OK" : "FAIL");
	lv_label_set_text(ui->ui_TestPage_Test_Out2, buf);

	snprintf(buf, sizeof(buf), "INT=0x%02X PIN=%u FLAG=%u", int_status, (unsigned)int_pin, HardInt_mpu_flag);
	lv_label_set_text(ui->ui_TestPage_Test_Out3, buf);

	snprintf(buf, sizeof(buf), "RAW X=%d", ax_raw);
	lv_label_set_text(ui->ui_TestPage_Test_Out4, buf);

	snprintf(buf, sizeof(buf), "RAW Y=%d", ay_raw);
	lv_label_set_text(ui->ui_TestPage_Test_Out5, buf);

	snprintf(buf, sizeof(buf), "RAW Z=%d", az_raw);
	lv_label_set_text(ui->ui_TestPage_Test_Out6, buf);

	snprintf(buf, sizeof(buf), "G %.2f %.2f %.2f", (float)ax_raw / 4096.0f, (float)ay_raw / 4096.0f, (float)az_raw / 4096.0f);
	lv_label_set_text(ui->ui_TestPage_Test_Out7, buf);

	xQueueSend(Idlebreak_MessageQueue, &idle_break, 0);
}

static void Page_timer_cb(lv_timer_t *timer)
{
	lv_ui *ui = (lv_ui *)timer->user_data;
	test_update(ui);
}

void TestPage_Init(lv_ui *ui)
{
	setup_scr_ui_TestPage(ui);
	lv_obj_add_event_cb(ui->ui_TestPage, test_page_event_cb, LV_EVENT_GESTURE, ui);
	lv_obj_add_event_cb(ui->ui_TestPage_Page, test_page_event_cb, LV_EVENT_GESTURE, ui);

	test_label_style(ui->ui_TestPage_Test_Out1);
	test_label_style(ui->ui_TestPage_Test_Out2);
	test_label_style(ui->ui_TestPage_Test_Out3);
	test_label_style(ui->ui_TestPage_Test_Out4);
	test_label_style(ui->ui_TestPage_Test_Out5);
	test_label_style(ui->ui_TestPage_Test_Out6);
	test_label_style(ui->ui_TestPage_Test_Out7);

	MPU_BUS_Init();
	init_result = MPU_Init();
	test_update(ui);

	Page_timer = lv_timer_create(Page_timer_cb, 300, ui);
}

void TestPage_Deinit(lv_ui *ui)
{
	(void)ui;
	if(Page_timer != NULL) {
		lv_timer_del(Page_timer);
		Page_timer = NULL;
	}
}
