#include "ChargePageFunc.h"
#include "HomePageFunc.h"

#include "HWDataAccess.h"

// 硬件接口
extern HW_InterfaceTypedef HWInterFace;	

// 空闲打断队列
extern QueueHandle_t Idlebreak_MessageQueue;

// 电池电量
uint8_t ui_ChargeValue = 00;

// 时间
extern uint8_t ui_TimeHourValue;    //来自主页的变量
extern uint8_t ui_TimeMinuteValue;	//来自主页的变量

// 页面对象
Page_t Page_Charge = {ChargePage_Init,ChargePage_Deinit,&guider_ui.ChargePage};

// 定时器
lv_timer_t *ChargeTimer;

// 页面刷新定时器
void ChargePage_timer_cb(lv_timer_t *timer)
{
	void *u_data = timer->user_data;  //获取用户传参
	lv_ui *ui = (lv_ui *)u_data;			//根据实际类型强转
	
	char value_strbuf[10];
	
	uint8_t IdleBreakstr;
	
	// 更新电量值
	if(Page_Get_NowPage()->page_obj == &guider_ui.ChargePage)
	{
		if(HWInterFace.Power.remain != ui_ChargeValue)
			{
				ui_ChargeValue = HWInterFace.Power.remain;
				
				lv_arc_set_value(ui->ChargePage_ui_CharPageBatArc, ui_ChargeValue);
				
				sprintf(value_strbuf,"%02d%%",ui_ChargeValue);
				
				lv_label_set_text(ui->ChargePage_ui_ChargPageBatNum, value_strbuf);
			}
			
			/**************************************************/
			/*
													更新时间
			*/
			/**************************************************/
			HW_DateTimeTypedef DateTime;
			HWInterFace.RealTimeClock.GetTimeDate(&DateTime);

			if(DateTime.Hours != ui_TimeHourValue)
			{
				ui_TimeHourValue = DateTime.Hours;
				sprintf(value_strbuf,"%02d",ui_TimeHourValue);
				lv_label_set_text(ui->ChargePage_ui_ChargPagebHourLabel, value_strbuf);
			}
					
			if(DateTime.Minutes != ui_TimeMinuteValue)
			{
				ui_TimeMinuteValue = DateTime.Minutes;
				sprintf(value_strbuf,"%02d",ui_TimeMinuteValue);
				lv_label_set_text(ui->ChargePage_ui_ChargPagebMinLabel, value_strbuf);
			}
			
	}
	
	// 发送消息，避免休眠
	xQueueSend(Idlebreak_MessageQueue,&IdleBreakstr,1);

}

// 页面初始化
void ChargePage_Init(lv_ui *ui)
{
	char value_strbuf[10];
	
	setup_scr_ChargePage(ui);
	
	// 电量值
	lv_arc_set_value(ui->ChargePage_ui_CharPageBatArc, ui_ChargeValue);
	sprintf(value_strbuf,"%02d%%",ui_ChargeValue);
	lv_label_set_text(ui->ChargePage_ui_ChargPageBatNum, value_strbuf);
	
	// 实时时间
	sprintf(value_strbuf,"%02d",ui_TimeHourValue);
	lv_label_set_text(ui->ChargePage_ui_ChargPagebHourLabel, value_strbuf);
	sprintf(value_strbuf,"%02d",ui_TimeMinuteValue);
	lv_label_set_text(ui->ChargePage_ui_ChargPagebMinLabel, value_strbuf);
	
	
	// 页面刷新定时器
	ChargeTimer = lv_timer_create(ChargePage_timer_cb,1000,ui);
	
	

	
	
}

// 消除资源
void ChargePage_Deinit(lv_ui *ui)
{
	lv_timer_del(ChargeTimer);
}
