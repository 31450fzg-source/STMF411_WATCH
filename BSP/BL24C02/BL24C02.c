#include "BL24C02.h"
#include "iic_hal.h"

#define BL_CLK_ENABLE()		__HAL_RCC_GPIOA_CLK_ENABLE()

iic_bus_t BL_bus = {
		.IIC_SDA_PORT = GPIOA,
		.IIC_SCL_PORT = GPIOA,
		.IIC_SDA_PIN = GPIO_PIN_11,
		.IIC_SCL_PIN = GPIO_PIN_12,
};

/*BL24C02 Write*/
void BL24C02_Write(uint8_t addr,uint8_t length,uint8_t buff[])
{
	IIC_Write_ToDevice(&BL_bus,BL_ADDRESS,addr,length,buff);
}

/*BL24C02 Read*/
void BL24C02_Read(uint8_t addr,uint8_t length,uint8_t buff[])
{
	IIC_Receive_FromDevice(&BL_bus,BL_ADDRESS,addr,length,buff);
}

/*BL24C02 Init*/
void BL24C02_Init(void)
{
	BL_CLK_ENABLE();
	IICInit(&BL_bus);
}
