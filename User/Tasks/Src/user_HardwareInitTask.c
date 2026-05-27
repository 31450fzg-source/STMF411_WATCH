#include "user_HardwareInitTask.h"

// sys
#include "delay.h"

// ui
#include "lvgl.h"
#include "lv_port_disp.h"
#include "lv_port_indev.h"
#include "gui_guider.h"
#include "events_init.h"
#include "custom.h"

// bsp
#include "key.h"
#include "DataSave.h"
#include "buzzer.h"
#include "mpu6050.h"
#include "aht21.h"

// Mid
#include "HWDataAccess.h"

// power
extern HW_InterfaceTypedef HWInterFace;	

// ui
//lv_ui guider_ui;

void HardwareInitTask(void *paremeter)
{
	
	while(1)
	{
		vTaskSuspendAll();
		
		
		
		delay_init();
		
		HWInterFace.Power.Init();
		
		// bsp
		Key_Port_Init();
		EEPROM_Init();
		Buzzer_Init();
		MPU_Init();
		AHT21_Init();
		
		
		
		// ui
		lv_init();
		lv_port_disp_init(); 
		lv_port_indev_init();
		
		setup_ui(&guider_ui);
		events_init(&guider_ui);
		
		
		
		xTaskResumeAll();
		vTaskDelete(NULL);
		vTaskDelay(500);
	}
}
