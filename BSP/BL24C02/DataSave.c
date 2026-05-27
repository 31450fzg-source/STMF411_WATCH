#include "DataSave.h"
#include "BL24C02.h"
#include "delay.h"
/* EEPROM Init */
void EEPROM_Init(void)
{
	BL24C02_Init();
}
/* EEPROM Check */
uint8_t EEPROM_Check(void)
{
	uint8_t check_buff[2];
	delay_ms(10);
	
	BL24C02_Read(0,2,check_buff);
	if(check_buff[0] == 0x55 && check_buff[1] == 0xAA)
	{
		return 0;		//check ok
	}
	else
	{
		check_buff[0] = 0x55;
		check_buff[1] = 0xAA;
		delay_ms(10);
		
		BL24C02_Write(0,2,check_buff);
		memset(check_buff,0,2);
		delay_ms(10);
		
		BL24C02_Read(0,2,check_buff);
		if(check_buff[0] == 0x55 && check_buff[1] == 0xAA)
		{
			return 0;		//check ok
		}
	}
	return 1;		//check err
}

/* Setting Save */
uint8_t SettingSave(uint8_t *buf,uint8_t addr,uint8_t length)
{
	if(addr > 1 && !EEPROM_Check())
	{
		delay_ms(10);
		BL24C02_Write(addr,length,buf);
		return 0;
	}
	return 1;
}
/* Setting Read */
uint8_t SettingGet(uint8_t *buf,uint8_t addr,uint8_t length)
{
	if(addr > 1 && !EEPROM_Check())
	{
		delay_ms(10);
		BL24C02_Read(addr,length,buf);
		return 0;
	}
	return 1;
}
