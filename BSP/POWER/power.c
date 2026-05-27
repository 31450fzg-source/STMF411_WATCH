#include "power.h"
#include "adc.h"
#include "delay.h"


#define INTERNAL_RES 0.128		// 电源内阻
#define CHARGING_CUR 1				// 充电电流


uint8_t HardInt_Charge_flag = 0; 		//充电标志位，1充0退

// 配置供电引脚 & 充电引脚
void Power_Pins_Init(void)
{
	__HAL_RCC_GPIOA_CLK_ENABLE();
	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.Mode = GPIO_MODE_OUTPUT_PP;
	GPIO_InitStructure.Pin = POWER_PIN;
	GPIO_InitStructure.Pull = GPIO_NOPULL;
	GPIO_InitStructure.Speed = GPIO_SPEED_FREQ_LOW;
	HAL_GPIO_Init(POWER_PORT,&GPIO_InitStructure);
	
	GPIO_InitStructure.Mode = GPIO_MODE_IT_RISING_FALLING;
	GPIO_InitStructure.Pin = CHARGE_PIN;
	GPIO_InitStructure.Pull = GPIO_NOPULL;
	HAL_GPIO_Init(CHARGE_PORT,&GPIO_InitStructure);
	
	HAL_NVIC_SetPriority(EXTI2_IRQn,0,0);
	HAL_NVIC_EnableIRQ(EXTI2_IRQn);
	
}

// 检查充电状态
uint8_t Charge_Check(void)
{
	return HAL_GPIO_ReadPin(CHARGE_PORT,CHARGE_PIN);
}

// 使能BAT供电引脚
void Power_Enable(void)
{
	HAL_GPIO_WritePin(POWER_PORT,POWER_PIN,GPIO_PIN_SET);
}

// 失能BAT供电引脚
void Power_Disable(void)
{
	HAL_GPIO_WritePin(POWER_PORT,POWER_PIN,GPIO_PIN_RESET);
}

// 初始化，默认BAT供电
void Power_Init(void)
{
	Power_Pins_Init();
	Power_Enable();
}


// 检查BAT电压
float BatCheck(void)
{
	uint16_t dat = 0;
	float BatVotage;
	
	HAL_ADC_Start(&hadc1);
	HAL_ADC_PollForConversion(&hadc1,5);
	dat = HAL_ADC_GetValue(&hadc1);
	HAL_ADC_Stop(&hadc1);
	
	BatVotage = dat * 2 * 3.3 / 4096;
	
	return BatVotage;
}

// 8次检查BAT电压，取均值，减少干扰
float BatCheck_8Times(void)
{
	uint32_t dat = 0;
	uint8_t i;
	float BatVotage;
	
	
	for(i=0;i<8;i++)
	{
		HAL_ADC_Start(&hadc1);
		HAL_ADC_PollForConversion(&hadc1,5);
		dat += HAL_ADC_GetValue(&hadc1);
		HAL_ADC_Stop(&hadc1);
		delay_ms(1);
	}
	
	dat = dat / 8;
	
	BatVotage = dat * 2 * 3.3 / 4096;
	
	return BatVotage;
}


// BAT 电压对应电量计算
uint8_t PowerCalculate(void)
{
	uint8_t power;
	float voltage;
	
	voltage = BatCheck_8Times();
	if( Charge_Check() )
	{
		voltage -= INTERNAL_RES * CHARGING_CUR;		// 充电时电压虚高，需要抵消  电流 * 电源内阻
	}
	
	if( voltage >= 4.2f ) { power = 100; }
	else if( voltage >= 4.06f && voltage < 4.2f )  { power = 90; }
	else if( voltage >= 3.98f && voltage < 4.06f ) { power = 80; }
	else if( voltage >= 3.92f && voltage < 3.98f ) { power = 70; }
	else if( voltage >= 3.87f && voltage < 3.92f ) { power = 60; }
	else if( voltage >= 3.82f && voltage < 3.87f ) { power = 50; }
	else if( voltage >= 3.79f && voltage < 3.82f ) { power = 40; }
	else if( voltage >= 3.77f && voltage < 3.79f ) { power = 30; }
	else if( voltage >= 3.74f && voltage < 3.77f ) { power = 20; }
	else if( voltage >= 3.68f && voltage < 3.74f ) { power = 10; }
	else if( voltage >= 3.45f && voltage < 3.68f ) { power = 5;  }
	
	return power;
}
