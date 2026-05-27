#include "TimerPageFunc.h"
#include "user_TasksInit.h"

// 外部消息队列，防止计数时进入休眠
extern QueueHandle_t Idlebreak_MessageQueue;

// 计时按钮状态，用于记录是暂停还是计时.0停1记
uint8_t BtnStarState;

// 秒表页面对象
Page_t Page_Timer = {TimerPage_Init,TimerPage_Deinit,&guider_ui.TimePage};

// 秒表定时器
lv_timer_t *Timer_timer;

// 秒表计数变量
uint8_t Timer_Hour = 0;
uint8_t Timer_Minute = 0;
uint8_t Timer_Second = 0;


// 页面手势监控，返回上一个页面
void TimerPage_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	
	void *userdata = e->user_data;
	lv_ui *ui = (lv_ui *)userdata;
	
	if(code == LV_EVENT_GESTURE)
	{
		lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());
		if(dir == LV_DIR_RIGHT)
		{
			lv_indev_wait_release(lv_indev_get_act());
			
			BtnStarState = 0;
			
			Page_Back(ui);
		}
	}
}

// 秒表定时器回调函数
void Timer_timer_cb(lv_timer_t *timer)
{
	void *userdata = timer->user_data;
	lv_ui *ui = (lv_ui *)userdata;
	
	char timestr[10];
	uint8_t Idlebreakstr;
	
	if( Timer_Hour < 100)
	{
		Timer_Second++;
		if( Timer_Second >= 60 )
		{
			Timer_Second %= 60;
			Timer_Minute++;
			
			if( Timer_Minute >= 60)
			{
				Timer_Minute %= 60;
				Timer_Hour++;
				
			}
		}
	}
	
	sprintf(timestr,"%02d",Timer_Second);
	lv_label_set_text(ui->TimePage_ui_TimerSecond, timestr);
	
	sprintf(timestr,"%02d",Timer_Minute);
	lv_label_set_text(ui->TimePage_ui_TimerMinute, timestr);
	
	sprintf(timestr,"%02d",Timer_Hour);
	lv_label_set_text(ui->TimePage_ui_TimerHour, timestr);
	
	// 发送消息队列，避免进入休眠模式
	xQueueSend(Idlebreak_MessageQueue,&Idlebreakstr,1);
}

// 计时按钮事件函数
void TimerStartBtn_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	
	void *userdata = e->user_data;
	lv_ui *ui = (lv_ui *)userdata;
	
	// 点击后，改变按钮状态,打开定时器
	if(code == LV_EVENT_CLICKED)
	{
		if(BtnStarState == 0)
		{
			lv_obj_set_style_bg_color(ui->TimePage_ui_TimerStartBtn, lv_color_hex(0xff0000), LV_PART_MAIN|LV_STATE_DEFAULT);
			lv_label_set_text(ui->TimePage_ui_TimerStartBtn_label, ""LV_SYMBOL_PAUSE "");
			BtnStarState = 1;
			
			//打开定时器
			lv_timer_resume(Timer_timer);
			
		}
		else if(BtnStarState == 1)
		{
			lv_obj_set_style_bg_color(ui->TimePage_ui_TimerStartBtn, lv_color_hex(0x0600ff), LV_PART_MAIN|LV_STATE_DEFAULT);
			lv_label_set_text(ui->TimePage_ui_TimerStartBtn_label, " " LV_SYMBOL_PLAY "");
			BtnStarState = 0;
			
			//关闭定时器
			lv_timer_pause(Timer_timer);
		}
		
	}
	
}

// 重置按钮事件函数
void TimerResetBtn_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	
	void *userdata = e->user_data;
	lv_ui *ui = (lv_ui *)userdata;
	
	char timestr[10];
	
	Timer_Second = 0;
	Timer_Minute = 0;
	Timer_Hour = 0;
	
	sprintf(timestr,"%02d",Timer_Second);
	lv_label_set_text(ui->TimePage_ui_TimerSecond, timestr);
	
	sprintf(timestr,"%02d",Timer_Minute);
	lv_label_set_text(ui->TimePage_ui_TimerMinute, timestr);
	
	sprintf(timestr,"%02d",Timer_Hour);
	lv_label_set_text(ui->TimePage_ui_TimerHour, timestr);
	
}

// 页面初始化
void TimerPage_Init(lv_ui *ui)
{
	char timestr[10];
	
	setup_scr_TimePage(ui);
	
	lv_obj_clear_flag(ui->TimePage_arc_Meter,LV_OBJ_FLAG_CLICKABLE | LV_OBJ_FLAG_SCROLLABLE);  // 清除圆弧事件，仅装饰
	
	lv_obj_add_event_cb(ui->TimePage,TimerPage_event_handler,LV_EVENT_GESTURE,ui);						// 页面手势事件
	
	lv_obj_add_event_cb(ui->TimePage_ui_TimerStartBtn,TimerStartBtn_event_handler,LV_EVENT_CLICKED,ui);  // 计时按钮事件
	
	lv_obj_add_event_cb(ui->TimePage_ui_TimerResetBtn,TimerResetBtn_event_handler,LV_EVENT_CLICKED,ui);  // 复位按钮事件
	
	// 初始化定时器
	sprintf(timestr,"%02d",Timer_Second);		
	lv_label_set_text(ui->TimePage_ui_TimerSecond, timestr);
	sprintf(timestr,"%02d",Timer_Minute);
	lv_label_set_text(ui->TimePage_ui_TimerMinute, timestr);
	sprintf(timestr,"%02d",Timer_Hour);
	lv_label_set_text(ui->TimePage_ui_TimerHour, timestr);
	
	Timer_timer = lv_timer_create(Timer_timer_cb,1000,ui);		// 秒表定时器
	lv_timer_pause(Timer_timer);		// 默认暂停
	
}

// 反初始化，销毁定时器资源
void TimerPage_Deinit(lv_ui *ui)
{
	lv_timer_del(Timer_timer);
}
