#include "mpu6050.h"
#include "delay.h"

#define MPU_BUS_CLK_ENABLE		__HAL_RCC_GPIOB_CLK_ENABLE()	

uint8_t HardInt_mpu_flag;   //硬件中断标志位

iic_bus_t MPU_bus = {

	.IIC_SDA_PORT = GPIOB,
	
	.IIC_SCL_PORT = GPIOB,
	
	.IIC_SDA_PIN = GPIO_PIN_13,
	
	.IIC_SCL_PIN = GPIO_PIN_14

};

// 向MPU6050指定地址写入一个字节
uint8_t MPU_Write_Byte(uint8_t reg,uint8_t data)
{
	uint8_t State = 0;
	
	State = IIC_Write_Byte_ToDevice(&MPU_bus,MPU_ADDR,reg,data);
	
	return State;
}

// 向MPU6050指定地址读取一个字节
uint8_t MPU_Read_Byte(uint8_t reg)
{
	uint8_t Data;
	
	Data = IIC_Receive_Byte_FromDevice(&MPU_bus,MPU_ADDR,reg);
	
	return Data;
}

// 向MPU6050指定地址写入多个字节
uint8_t MPU_Write_Len(uint8_t reg,uint8_t len,uint8_t *buf)
{
	uint8_t State = 0;
	
	State = IIC_Write_ToDevice(&MPU_bus,MPU_ADDR,reg,len,buf);
	
	return State;
}

// 向MPU6050指定地址读取一个字节
uint8_t MPU_Read_Len(uint8_t reg,uint8_t len,uint8_t *buf)
{
	uint8_t State = 0;
	
	State = IIC_Receive_FromDevice(&MPU_bus,MPU_ADDR,reg,len,buf);  
	
	return State;
}

// 配置陀螺仪量程
uint8_t MPU_Set_Gryo_Range(uint8_t range)
{
	return MPU_Write_Byte(MPU_GYRO_CFG_REG,range << 3);
}

// 配置加速度计量程
uint8_t MPU_Set_Accel_Range(uint8_t range)
{
	return MPU_Write_Byte(MPU_ACCEL_CFG_REG,range << 3);
}

// 配置低通滤波器,滤除噪声
uint8_t MPU_Set_LPF(uint16_t lpf)
{
	uint8_t regval = 0;
	
	if(lpf >= 188) regval = 1;
	else if(lpf >= 98) regval = 2;
	else if(lpf >= 42) regval = 3;
	else if(lpf >= 20) regval = 4;
	else if(lpf >= 10) regval = 5;
	else regval = 6;
	
	return MPU_Write_Byte(MPU_CFG_REG,regval);
}


// 设置采样率
uint8_t MPU_Set_Sample_Rate(uint16_t rate)
{
	uint16_t sample_divider;
	
	if(rate < 4) rate = 4;					//限定最低采样率
	if(rate > 1000) rate = 1000;		//限定最高采样率
	
	sample_divider = (1000 / rate) - 1;    //根据手册可得  Sample Rate = Gyroscope Output Rate / (1 + SMPLRT_DIV) 
																	// 此处 data 值是 SMPLRT_DIV , 而 Sample Rate 是想要配置的采样率 
																			// Gyroscope Output Rate 的频率在 DLPF 失能时为 8k hz , 使能时为 1k hz
	
	MPU_Write_Byte(MPU_SAMPLE_RATE_REG,sample_divider);
	
	MPU_Set_LPF( rate / 2);      //为了防止信号混叠，低通滤波器的截止频率必须小于等于采样率的一半
	
	return 0;
}


// MPU6050的I2C总线初始化
void MPU_BUS_Init(void)
{
	MPU_BUS_CLK_ENABLE;
	IICInit(&MPU_bus);
}

// 配置运动检测， 加速度超过1mg持续时间超过1ms，触发中断
void MPU_Motion_Init(void)
{
	MPU_Write_Byte( MPU_MOT_THR_REG, 0x50 );
	MPU_Write_Byte( MPU_MOT_DUR_REG, 0x10 );
	
	MPU_Write_Byte( MPU_INT_CFG_REG, 0x90 );  // 低电平有效触发中断，读取数据后清除中断标志
	MPU_Write_Byte( MPU_INT_EN_REG, 0x40 );		// 使能 运动检测 中断
	
}

// 初始化中断引脚
void MPU_INT_Pin_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStructure;
	
	__HAL_RCC_GPIOB_CLK_ENABLE();
	
	GPIO_InitStructure.Pin = GPIO_PIN_12;
	
	GPIO_InitStructure.Mode = GPIO_MODE_IT_FALLING;
	
	GPIO_InitStructure.Pull = GPIO_PULLUP;
	
	HAL_GPIO_Init(GPIOB,&GPIO_InitStructure);
	
	HAL_NVIC_SetPriority(EXTI15_10_IRQn,0,0);
	HAL_NVIC_EnableIRQ(EXTI15_10_IRQn);	
}

uint8_t MPU_Init(void)
{
	uint8_t checkID;
	
	MPU_BUS_Init();
	
	MPU_Write_Byte(MPU_PWR_MGMT1_REG,0x80); 		// 复位MPU6050
	delay_ms(100);
	MPU_Write_Byte(MPU_PWR_MGMT1_REG,0x00);			// 松开复位，唤醒MPU6050
	
	MPU_Set_Gryo_Range(3);		//配置陀螺仪量程, +- 2000dps
	MPU_Set_Accel_Range(2);		//配置加速度计量程， +- 8g
	
	MPU_Write_Byte(MPU_INT_CFG_REG,0x80);				// 配置成 低电平有效 触发中断
	
	checkID = MPU_Read_Byte(MPU_WHO_AM_I);
	
	// 验证从机回应是否正确
	if( checkID == MPU_ID || checkID == MPU_ID_NEW )
	{
		MPU_Write_Byte(MPU_PWR_MGMT1_REG,0x28);		// 打开周期性唤醒采集数据 & 关闭温度传感器
		MPU_Write_Byte(MPU_PWR_MGMT2_REG,0x87);		// 唤醒频率为5HZ, 将陀螺仪设置成待机模式
		MPU_Set_Sample_Rate(50);
		
	}else return 1;
	
	
	MPU_Motion_Init();			// 配置并使能运动检测中断
	
	MPU_INT_Pin_Init();			// 使能中断引脚
	
	return 0;
}

// MPU6050进入休眠
void MPU_Sleep(void)
{
	MPU_Write_Byte(MPU_PWR_MGMT1_REG,0x48);
}

// 唤醒MPU6050
void MPU_Wakeup(void)
{
	MPU_Write_Byte(MPU_PWR_MGMT1_REG,0x28);
}


/****
	* @brief	读取中断状态
	* @reval
	*		0x80:自由落体
	*		0x40:运动
	*		0x20:零运动（静止）
	*		0x10:FIFO缓冲区溢出
	*		0x08:I2C主机产生中断
	*		0x01:数据就绪
 ****/
uint8_t MPU_Read_Status(void)
{
	return MPU_Read_Byte(MPU_INI_STATUS_REG);
}


// 读取加速度计的值
uint8_t MPU_Get_Accelerometer(short *ax,short *ay,short *az)
{
	uint8_t buf[6];  //每个值2个字节，3个值6个字节
	uint8_t State = 0;
	
	State = MPU_Read_Len(MPU_ACCEL_XOUTH_REG,6,buf);  //从机地址自动自增
	
	if(State == 0)
	{
		*ax = ( (uint16_t)buf[0]<<8 ) | buf[1];
		*ay = ( (uint16_t)buf[2]<<8 ) | buf[3];
		*az = ( (uint16_t)buf[4]<<8 ) | buf[5];
	}
	
	return State;
	
	
}
