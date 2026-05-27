#ifndef __DataSave_H
#define __DataSave_H

#include "stm32f4xx_hal.h"
#include "string.h"

void EEPROM_Init(void);
uint8_t EEPROM_Check(void);
uint8_t SettingSave(uint8_t *buf,uint8_t addr,uint8_t length);
uint8_t SettingGet(uint8_t *buf,uint8_t addr,uint8_t length);


#endif
