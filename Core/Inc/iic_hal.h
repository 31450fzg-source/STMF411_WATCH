#ifndef __IIC_HAL_H
#define __IIC_HAL_H

#include "stm32f4xx_hal.h"

typedef struct{
	GPIO_TypeDef *IIC_SDA_PORT;
	GPIO_TypeDef *IIC_SCL_PORT;
	uint16_t IIC_SDA_PIN;
	uint16_t IIC_SCL_PIN;
}iic_bus_t;

void IICStart(iic_bus_t *bus);  								//产生起始条件
void IICStop(iic_bus_t *bus);										//产生停止条件
uint8_t IICWaitAck(iic_bus_t *bus);							//等待应答
void IICSendAck(iic_bus_t *bus);								//发送应答
void IICSendNotAck(iic_bus_t *bus);							//发送非应答
void IICSendByte(iic_bus_t *bus,uint8_t Byte);	//发送一个字节
uint8_t IICReceiveByte(iic_bus_t *bus);					//接收一个字节
void IICInit(iic_bus_t *bus); 									//IIC初始化

uint8_t IIC_Write_Byte_ToDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister,uint8_t data);	//向从机发送一个字节
uint8_t IIC_Receive_Byte_FromDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister);									//接收一个来自从机的字节
	
uint8_t IIC_Write_ToDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister,uint8_t length,uint8_t data[]);	//向从机发送数据
uint8_t IIC_Receive_FromDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister,uint8_t length,uint8_t data[]);	//接收来自从机的数据

#endif
