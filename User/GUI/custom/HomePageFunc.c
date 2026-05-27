#include "HomePageFunc.h"
#include "stdio.h"
#include "HWDataAccess.h"

#include "MenuPageFunc.h"

// 菜单
extern Page_t Page_Menu;

 /**********************
 *  主页
 **********************/
 
Page_t Page_Home = {ui_HomePage_Init,ui_HomePage_Deinit,&guider_ui.HomePage};  //主页对象
 
lv_timer_t *ui_HomePageTimer;		//更新时间定时器

// 时间变量
uint8_t ui_TimeHourValue = 00;
uint8_t ui_TimeMinuteValue = 00;
uint8_t ui_MonthValue = 00;
uint8_t ui_DateValue = 00;
uint8_t ui_day = 00;

// 电池电量
uint8_t ui_BatValue = 00;

static const char *ui_Days[7] = {
	"Mon",
	"Tue",
	"Wed",
	"Thu",
	"Fri",
	"Sat",
	"Sun"
};

static void HomePage_event_handler (lv_event_t *e)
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

						Page_Load(&Page_Menu,ui);   // 跳转到菜单页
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


/* 定时器，监测时间，监测电量 */
static void HomePage_timer_cb(lv_timer_t *timer)
{
	void *u_data = timer->user_data;  //获取用户传参
	lv_ui *ui = (lv_ui *)u_data;			//根据实际类型强转
	
	char value_strbuf[15];
		
	if(Page_Get_NowPage()->page_obj == &guider_ui.HomePage)
	{
		/**************************************************/
		/*
												实时时间
		*/
		/**************************************************/
		HW_DateTimeTypedef DateTime;
		HWInterFace.RealTimeClock.GetTimeDate(&DateTime);

		if(DateTime.Hours != ui_TimeHourValue)
		{
			ui_TimeHourValue = DateTime.Hours;
			sprintf(value_strbuf,"%02d",ui_TimeHourValue);
			lv_label_set_text(ui->HomePage_ui_TimeHourLabel, value_strbuf);
		}
				
		if(DateTime.Minutes != ui_TimeMinuteValue)
		{
			ui_TimeMinuteValue = DateTime.Minutes;
			sprintf(value_strbuf,"%02d",ui_TimeMinuteValue);
			lv_label_set_text(ui->HomePage_ui_TimeMinuteLabel, value_strbuf);
		}
				
		if(DateTime.Month != ui_MonthValue || DateTime.Date != ui_DateValue)
		{
			ui_MonthValue = DateTime.Month;
			ui_DateValue = DateTime.Date;
			
			sprintf(value_strbuf,"%02d-%02d",ui_MonthValue,ui_DateValue);
			
			
			lv_label_set_text(ui->HomePage_ui_DateLabel, value_strbuf);
		}
		
		if(DateTime.WeekDay != ui_day)
		{
			ui_day = DateTime.WeekDay;
			if(ui_day >= 1U && ui_day <= 7U) {
				sprintf(value_strbuf,"%s",ui_Days[ui_day-1]);
				lv_label_set_text(ui->HomePage_ui_DayLabel,value_strbuf);
			} else {
				lv_label_set_text(ui->HomePage_ui_DayLabel,"---");
			}
			lv_obj_set_style_text_font(ui->HomePage_ui_DayLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
		}

		/**************************************************/
		/*
												实时电量
		*/
		/**************************************************/
		if(HWInterFace.Power.remain != ui_BatValue)
		{
			ui_BatValue = HWInterFace.Power.remain;
			
			lv_arc_set_value(ui->HomePage_ui_PowerSrc, ui_BatValue);
			
			sprintf(value_strbuf,"%02d%%",ui_BatValue);
			lv_label_set_text(ui->HomePage_ui_PowerLabel, value_strbuf);
		}
	}
}

/* 主页初始化 */
void ui_HomePage_Init(lv_ui *ui)
{
	char value_strbuf[10];			//缓冲区
	
	setup_scr_HomePage(ui);				//生成页面
	
	/* 小时 */
	sprintf(value_strbuf,"%02d",ui_TimeHourValue);
	lv_label_set_text(ui->HomePage_ui_TimeHourLabel, value_strbuf);
	
	/* 分钟 */
	sprintf(value_strbuf,"%02d",ui_TimeMinuteValue);
	lv_label_set_text(ui->HomePage_ui_TimeMinuteLabel, value_strbuf);
	
	/* 电量 */
	lv_obj_clear_flag(ui->HomePage_ui_PowerSrc,LV_OBJ_FLAG_SCROLLABLE);  // 失能圆弧滑动
	lv_arc_set_value(ui->HomePage_ui_PowerSrc, ui_BatValue);
	sprintf(value_strbuf,"%02d%%",ui_BatValue);
	lv_label_set_text(ui->HomePage_ui_PowerLabel, value_strbuf);
	lv_obj_set_style_text_font(ui->HomePage_ui_DayLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_label_set_text(ui->HomePage_ui_DayLabel, "---");
	
	ui_TimeHourValue = 0xFF;
	ui_TimeMinuteValue = 0xFF;
	ui_MonthValue = 0xFF;
	ui_DateValue = 0xFF;
	ui_day = 0xFF;
	ui_HomePageTimer = lv_timer_create(HomePage_timer_cb,500,ui);		//创建定时器
	HomePage_timer_cb(ui_HomePageTimer);
	lv_obj_add_event_cb(ui->HomePage, HomePage_event_handler, LV_EVENT_ALL, ui);
	
//	HWInterFace.RealTimeClock.SetDate(0x26,0x03,0x21);
//	HWInterFace.RealTimeClock.SetTime(0x01,0x51,0x40);
	
}

/* 销毁主页的资源 */
void ui_HomePage_Deinit(lv_ui *ui)
{
	lv_timer_del(ui_HomePageTimer);
}
