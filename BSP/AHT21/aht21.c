#include "aht21.h"
#include "iic_hal.h"
#include "delay.h"

static iic_bus_t AHT21_bus = {
	.IIC_SDA_PORT = GPIOA,
	.IIC_SCL_PORT = GPIOA,
	.IIC_SDA_PIN = GPIO_PIN_8,
	.IIC_SCL_PIN = GPIO_PIN_9
};

static uint8_t AHT21_Write_Cmd(const uint8_t *cmd, uint8_t len)
{
	uint8_t i;

	IICStart(&AHT21_bus);
	IICSendByte(&AHT21_bus, AHT21_ADDR << 1);
	if(IICWaitAck(&AHT21_bus)) {
		IICStop(&AHT21_bus);
		return 1;
	}

	for(i = 0; i < len; i++) {
		IICSendByte(&AHT21_bus, cmd[i]);
		if(IICWaitAck(&AHT21_bus)) {
			IICStop(&AHT21_bus);
			return 1;
		}
	}

	IICStop(&AHT21_bus);
	return 0;
}

static uint8_t AHT21_Read_Bytes(uint8_t *buf, uint8_t len)
{
	uint8_t i;

	IICStart(&AHT21_bus);
	IICSendByte(&AHT21_bus, (AHT21_ADDR << 1) | 0x01);
	if(IICWaitAck(&AHT21_bus)) {
		IICStop(&AHT21_bus);
		return 1;
	}

	for(i = 0; i < len; i++) {
		buf[i] = IICReceiveByte(&AHT21_bus);
		if(i < (len - 1U)) {
			IICSendAck(&AHT21_bus);
		}
	}

	IICSendNotAck(&AHT21_bus);
	IICStop(&AHT21_bus);
	return 0;
}

uint8_t AHT21_Init(void)
{
	uint8_t status = 0;
	static const uint8_t init_cmd[3] = {0xBE, 0x08, 0x00};

	__HAL_RCC_GPIOA_CLK_ENABLE();
	IICInit(&AHT21_bus);
	delay_ms(40);

	if(AHT21_Read_Bytes(&status, 1) != 0) {
		return 1;
	}

	if((status & 0x08U) == 0U) {
		if(AHT21_Write_Cmd(init_cmd, sizeof(init_cmd)) != 0) {
			return 1;
		}
		delay_ms(10);
	}

	return 0;
}

uint8_t AHT21_Read(int16_t *temperature_x10, uint16_t *humidity_x10)
{
	uint8_t data[6];
	uint32_t raw_humidity;
	uint32_t raw_temperature;
	static const uint8_t trigger_cmd[3] = {0xAC, 0x33, 0x00};

	if(temperature_x10 == NULL || humidity_x10 == NULL) {
		return 1;
	}

	if(AHT21_Write_Cmd(trigger_cmd, sizeof(trigger_cmd)) != 0) {
		return 1;
	}

	delay_ms(80);

	if(AHT21_Read_Bytes(data, sizeof(data)) != 0) {
		return 1;
	}

	if((data[0] & 0x80U) != 0U) {
		return 2;
	}

	raw_humidity = ((uint32_t)data[1] << 12) | ((uint32_t)data[2] << 4) | ((uint32_t)data[3] >> 4);
	raw_temperature = (((uint32_t)data[3] & 0x0FU) << 16) | ((uint32_t)data[4] << 8) | data[5];

	*humidity_x10 = (uint16_t)((raw_humidity * 1000U) >> 20);
	*temperature_x10 = (int16_t)(((int32_t)(raw_temperature * 2000U) >> 20) - 500);

	return 0;
}
