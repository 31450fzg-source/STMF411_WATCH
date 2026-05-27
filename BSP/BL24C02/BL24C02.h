#ifndef __BL24C02_H
#define __BL24C02_H

#include "stm32f4xx_hal.h"

#define BL_ADDRESS		(0xA0>>1)			//设备地址是0xA0,但IIC内部使用7位地址，内部进行了左移操作，所以这里需要右移一位

void BL24C02_Write(uint8_t addr,uint8_t length,uint8_t buff[]);
void BL24C02_Read(uint8_t addr,uint8_t length,uint8_t buff[]);
void BL24C02_Init(void);


#endif
