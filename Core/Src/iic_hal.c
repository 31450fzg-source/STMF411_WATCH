#include "iic_hal.h"
#include "delay.h"
/******************************************************************************
      函数说明：将SDA配置为输出模式
      入口数据： bus  SDA线对应的结构体
      返回值：无
******************************************************************************/
void SDA_OutputMode(iic_bus_t *bus)
{
	GPIO_InitTypeDef GPIO_InitStructure = {0};
	
	GPIO_InitStructure.Mode = GPIO_MODE_OUTPUT_OD;
	GPIO_InitStructure.Pin = bus->IIC_SDA_PIN;
	GPIO_InitStructure.Pull = GPIO_NOPULL;
	GPIO_InitStructure.Speed = GPIO_SPEED_FREQ_HIGH;
	HAL_GPIO_Init(bus->IIC_SDA_PORT,&GPIO_InitStructure);
}

/******************************************************************************
      函数说明：将SDA配置为输入模式
      入口数据： bus  SDA线对应的结构体
      返回值：无
******************************************************************************/
void SDA_InputMode(iic_bus_t *bus)
{
	GPIO_InitTypeDef GPIO_InitStructure = {0};
	
	GPIO_InitStructure.Mode = GPIO_MODE_INPUT;
	GPIO_InitStructure.Pin = bus->IIC_SDA_PIN;
	GPIO_InitStructure.Pull = GPIO_PULLUP;
	GPIO_InitStructure.Speed = GPIO_SPEED_FREQ_HIGH;
	HAL_GPIO_Init(bus->IIC_SDA_PORT,&GPIO_InitStructure);
}

/******************************************************************************
      函数说明：控制SDA电平
      入口数据： bus  SDA线对应的结构体
								val  SDA的电平值
      返回值：  无
******************************************************************************/
void SDA_OutPut(iic_bus_t *bus,uint8_t val)
{
	if( val )
	{
		HAL_GPIO_WritePin(bus->IIC_SDA_PORT,bus->IIC_SDA_PIN,GPIO_PIN_SET);
	}
	else
	{
		HAL_GPIO_WritePin(bus->IIC_SDA_PORT,bus->IIC_SDA_PIN,GPIO_PIN_RESET);		
	}
}

/******************************************************************************
      函数说明：控制SCL电平
      入口数据： bus  SCL线对应的结构体
								val  SCL的电平值
      返回值：  无
******************************************************************************/
void SCL_OutPut(iic_bus_t *bus,uint8_t val)
{
		if( val )
	{
		HAL_GPIO_WritePin(bus->IIC_SCL_PORT,bus->IIC_SCL_PIN,GPIO_PIN_SET);
	}
	else
	{
		HAL_GPIO_WritePin(bus->IIC_SCL_PORT,bus->IIC_SCL_PIN,GPIO_PIN_RESET);		
	}
}

/******************************************************************************
      函数说明：读取SDA数据
      入口数据： bus  SDA线对应的结构体
      返回值：  SDA返回的0或1
******************************************************************************/
uint8_t SDA_Input(iic_bus_t *bus)
{
	if(HAL_GPIO_ReadPin(bus->IIC_SDA_PORT,bus->IIC_SDA_PIN) == SET)
	{
		return 1;
	}
	else
	{
		return 0;		
	}

}
	
/******************************************************************************
      函数说明：生成IIC起始信号
      入口数据： bus  IIC线对应的结构体
      返回值：  无
******************************************************************************/
void IICStart(iic_bus_t *bus)
{
	SDA_OutPut(bus,1);
	delay_us(2);
	SCL_OutPut(bus,1);
	delay_us(1);
	
	SDA_OutPut(bus,0);
	delay_us(1);
	SCL_OutPut(bus,0);
	delay_us(1);
}

/******************************************************************************
      函数说明：生成IIC停止信号
      入口数据： bus  IIC线对应的结构体
      返回值：  无
******************************************************************************/
void IICStop(iic_bus_t *bus)
{
	SCL_OutPut(bus,0);
	delay_us(1);
	SDA_OutPut(bus,0);
	delay_us(1);
	
	SCL_OutPut(bus,1);
	delay_us(1);
	SDA_OutPut(bus,1);
	delay_us(1);
}

/******************************************************************************
      函数说明：等待从机应答
      入口数据： bus  IIC线对应的结构体
      返回值：  成功或错误
******************************************************************************/
uint8_t IICWaitAck(iic_bus_t *bus)
{
	uint8_t ErrTime = 10;
	SDA_InputMode(bus);	//SDA切换成从机输入模式
	SCL_OutPut(bus,1);	//SCL置高，采集数据
	
	/* 如果没应答，返回错误，产生停止信号处理应答 */
	while(SDA_Input(bus))
	{
		ErrTime--;
		if(0 == ErrTime)
		{
			SDA_OutputMode(bus);	//SDA恢复成主机输出模式
			IICStop(bus);					//从机没有应答，停止本次通讯
			return ERROR;
		}
	}
	SDA_OutputMode(bus);			//SDA恢复成主机输出模式
	SCL_OutPut(bus,0);				//SCL置低，等待下一次SDA电平转换
	delay_us(2);
	return SUCCESS;
}

/******************************************************************************
      函数说明：主机向从机发送应答
      入口数据： bus  IIC线对应的结构体
      返回值：  无
******************************************************************************/
void IICSendAck(iic_bus_t *bus)
{
	SDA_OutPut(bus,0);			//主机拉低SDA发送应答
	delay_us(1);
	
	SCL_OutPut(bus,1);			//主机拉高SCL，在上升沿发送SDA数据
	delay_us(2);
	SCL_OutPut(bus,0);			//主机拉低SCL，等待SDA电平切换
	delay_us(2);
	
}

/******************************************************************************
      函数说明：主机向从机发送非应答
      入口数据： bus  IIC线对应的结构体
      返回值：  无
******************************************************************************/
void IICSendNotAck(iic_bus_t *bus)
{
	SDA_OutPut(bus,1);			//主机拉高SDA发送非应答
	delay_us(1);
	
	SCL_OutPut(bus,1);			//主机拉高SCL，在上升沿发送SDA数据
	delay_us(2);
	SCL_OutPut(bus,0);			//主机拉低SCL，等待SDA电平切换
	delay_us(2);
}

/******************************************************************************
      函数说明：主机向从机发送一个字节的数据
      入口数据： bus  IIC线对应的结构体
      返回值：  无
******************************************************************************/
void IICSendByte(iic_bus_t *bus,uint8_t Byte)
{
	uint8_t i;
	
	SDA_OutputMode(bus);									//SDA切换成主机输出模式
	
	for(i=0;i<8;i++)
	{
		SCL_OutPut(bus,0);									//SCL置低电平，期间SDA可以转换电平
		delay_us(1);
		
		SDA_OutPut(bus, Byte&(0x80>>i) );		//SDA从高位到低位发送一个字节
		delay_us(1);
		
		SCL_OutPut(bus,1);									//SCL在高电平期间发送SDA数据
		delay_us(1);

	}
	
	SCL_OutPut(bus,0);									//SCL置低电平
	delay_us(1);
	
}

/******************************************************************************
      函数说明：主机接收来自从机一个字节的数据
      入口数据： bus  IIC线对应的结构体
      返回值：  从机向主机发送的数据
******************************************************************************/
uint8_t IICReceiveByte(iic_bus_t *bus)
{
	uint8_t i;
	uint8_t DataByte = 0x00;
	
	SDA_InputMode(bus);					//SDA切换成从机输入模式
	
	for(i=0;i<8;i++)
	{
		SCL_OutPut(bus,0);				//拉低SCL，方便SDA切换电平
		delay_us(2);
		
		SCL_OutPut(bus,1);				//拉高SCL，期间读取SDA电平
		if( SDA_Input(bus) )
		{
			DataByte |= (0x80>>i);
		}
		
	}
	
	SCL_OutPut(bus,0);					//拉低SCL，避免SCL在高电平期间SDA切换电平而导致错误信号
	
	SDA_OutputMode(bus);				//恢复SDA为主机输出模式
	
	return DataByte;
}

/******************************************************************************
      函数说明：IIC的初始化
      入口数据：bus  从机对应的结构体
      返回值：  无
******************************************************************************/
void IICInit(iic_bus_t *bus)
{
	GPIO_InitTypeDef GPIO_InitStructure = {0};
	GPIO_InitStructure.Mode = GPIO_MODE_OUTPUT_PP;
	GPIO_InitStructure.Pin = bus->IIC_SDA_PIN;
	GPIO_InitStructure.Pull = GPIO_NOPULL;
	GPIO_InitStructure.Speed = GPIO_SPEED_FREQ_HIGH;
	HAL_GPIO_Init(bus->IIC_SDA_PORT,&GPIO_InitStructure);
	
	GPIO_InitStructure.Pin = bus->IIC_SCL_PIN;
	HAL_GPIO_Init(bus->IIC_SCL_PORT,&GPIO_InitStructure);
}

/******************************************************************************
      函数说明：IIC主机向从机发送一个字节数据
      入口数据：bus  从机对应的结构体
								deviceAddr   从机8位地址
								deRegister   从机对应的寄存器
								data    向从机发送的一个字节数据
      返回值：  0或1，1表示通信失败
******************************************************************************/
uint8_t IIC_Write_Byte_ToDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister,uint8_t data)
{
	IICStart(bus);
	
	IICSendByte(bus, (deviceAddr << 1) );   //从机地址基本都是7位，左移1位，最低位是读写操作。0写1读
	if( IICWaitAck(bus) )		//等待从机应答，如果无应答，结束本次通信
	{
		IICStop(bus);
		return 1;
	}
	
	IICSendByte(bus,deRegister);			//从机寄存器地址
	IICWaitAck(bus);
	
	IICSendByte(bus,data);
	IICWaitAck(bus);
	
	IICStop(bus);
	delay_us(1);
	return 0;
}

/******************************************************************************
      函数说明：IIC主机接收来自从机的一个字节数据
      入口数据：bus  从机对应的结构体
								deviceAddr   从机8位地址
								deRegister   从机对应的寄存器
      返回值：  接收到的字节数据
******************************************************************************/
uint8_t IIC_Receive_Byte_FromDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister)
{
	uint8_t data;
	
	IICStart(bus);
	
	IICSendByte(bus, (deviceAddr << 1) );   //从机地址基本都是7位，左移1位，最低位是读写操作。0写1读
	IICWaitAck(bus);		
	IICSendByte(bus,deRegister);
	IICWaitAck(bus);
	
	
	IICStart(bus);
	IICSendByte(bus, ((deviceAddr << 1) + 0x01) );			//从机读数据
	IICWaitAck(bus);
	
	data = IICReceiveByte(bus);
	IICSendNotAck(bus);
	
	IICStop(bus);
	delay_us(1);
	return data;
}

/******************************************************************************
      函数说明：IIC主机向从机发送多个字节数据
      入口数据：bus  从机对应的结构体
								deviceAddr   从机8位地址
								deRegister   从机对应的寄存器
								length			数据的长度，取值范围1~255
								data[]    	需要向从机发送的数据数组
      返回值：  0或1，1表示通信失败
******************************************************************************/
uint8_t IIC_Write_ToDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister,uint8_t length,uint8_t data[])
{
	uint8_t i;
	
	IICStart(bus);
	
	IICSendByte(bus, (deviceAddr << 1) );   //从机地址基本都是7位，左移1位，最低位是读写操作。0写1读
	if( IICWaitAck(bus) )		//等待从机应答，如果无应答，结束本次通信
	{
		IICStop(bus);
		return 1;
	}
	
	IICSendByte(bus,deRegister);			//从机寄存器地址
	IICWaitAck(bus);
	
	/* for循环发送多个数据 */
	for(i=0;i<length;i++)
	{
			IICSendByte(bus,data[i]);		
			IICWaitAck(bus);
	}
	
	IICStop(bus);
	delay_us(1);
	
	return 0;
}

/******************************************************************************
      函数说明：IIC主机读取来自从机的多个数据
      入口数据：bus  从机对应的结构体
								deviceAddr   从机8位地址
								deRegister   从机对应的寄存器
								length		数据的长度，取值范围1~255
								data[]    用于承载数据的缓冲数组
      返回值：  0或1，1表示通信失败
******************************************************************************/
uint8_t IIC_Receive_FromDevice(iic_bus_t *bus,uint8_t deviceAddr,uint8_t deRegister,uint8_t length,uint8_t data[])
{
	uint8_t i;
	
	IICStart(bus);
	
	IICSendByte(bus, (deviceAddr << 1) );   //从机地址基本都是7位，左移1位，最低位是读写操作。0写1读
	if( IICWaitAck(bus) )
	{
		IICStop(bus);
		return 1;
	}
	
	IICSendByte(bus,deRegister);
	IICWaitAck(bus);
	
	
	IICStart(bus);
	IICSendByte(bus, ((deviceAddr << 1) + 0x01) );			//从机读数据
	IICWaitAck(bus);
	
	for(i=0;i<length;i++)
	{
		data[i] = IICReceiveByte(bus);
		if(i < length-1)
		{ IICSendAck(bus); }
	}
	
	IICSendNotAck(bus);
	IICStop(bus);
	delay_us(1);
	return 0;
}

