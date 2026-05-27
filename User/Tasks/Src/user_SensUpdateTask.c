#include "user_SensUpdateTask.h"
#include "user_TasksInit.h"
#include "HWDataAccess.h"

extern HW_InterfaceTypedef HWInterFace;

extern QueueHandle_t HomeUpdate_MessageQueue;

void SensUpdateTask(void *parameter)
{
	uint8_t HomeUpdatestr;
	while(1)
	{
		if( xQueueReceive(HomeUpdate_MessageQueue,&HomeUpdatestr,10) == pdTRUE)
		{
			HWInterFace.Power.remain = HWInterFace.Power.BatCalculate();
			
			if( HWInterFace.Power.remain > 0 && HWInterFace.Power.remain <= 100)
			{}
			else
			{ HWInterFace.Power.remain = 0; }
		}
		
		vTaskDelay(5);
	}
}
