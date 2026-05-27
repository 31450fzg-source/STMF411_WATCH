#include "user_ScrRenewTask.h"
#include "user_TasksInit.h"
#include "PageManager.h"

void ScrRenewTask(void *parameter)
{
	uint8_t Keystr;
	while(1)
	{
		if(xQueueReceive(Key_MessageQueue,&Keystr,10) == pdTRUE)
		{
			if(Keystr == 0x01)
			{
				Page_Back(&guider_ui);
			}
		}
		vTaskDelay(5);
	}
}
