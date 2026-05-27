#include "user_KeyTask.h"
#include "key.h"
#include "user_TasksInit.h"

//½ö²âÊÔ°´¼ü
void KeyTask(void *parameter)
{
	uint8_t Keystr = 0x01;
	uint8_t IdleBreakstr;
	while(1)
	{
		switch(Key_Scan(0))
		{
			case 1: 
				xQueueSend(Key_MessageQueue,&Keystr,1);
				xQueueSend(Idlebreak_MessageQueue,&IdleBreakstr,1);
				break;
			
			default: break ;
		}
		vTaskDelay(1);
	}
}
