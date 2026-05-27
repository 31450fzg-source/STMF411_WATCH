#include "user_ChargeCheckTask.h"
#include "power.h"
#include "PageManager.h"
#include "ChargePageFunc.h"

Page_t t_Page_Charge = {ChargePage_Init,ChargePage_Deinit,&guider_ui.ChargePage};   // 充电页面对象

extern uint8_t HardInt_Charge_flag; 		//充电标志位，1充0退

void ChargeCheckTask(void *parameter)
{
	
	while(1)
	{
		// 充电插拔，触发外部中断，标志位为1
		if( HardInt_Charge_flag )
		{
			// 判断当前充电状态与页面
			if( ( Charge_Check() ) && ( Page_Get_NowPage()->page_obj != &guider_ui.ChargePage ) )
			{
				Page_Load(&t_Page_Charge,&guider_ui);
			}
			else if(( !Charge_Check() ) && ( Page_Get_NowPage()->page_obj == &guider_ui.ChargePage ))
			{
				Page_Back(&guider_ui);
			}
		}
		vTaskDelay(500);
	}
}
