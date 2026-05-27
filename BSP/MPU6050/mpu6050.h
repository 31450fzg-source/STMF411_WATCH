#ifndef __MPU6050_H
#define __MPU6050_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"

#include "iic_hal.h"
	

#define MPU_SAMPLE_RATE_REG		0x19				// 采样率配置寄存器
#define MPU_CFG_REG						0x1A				// 低通滤波器配置寄存器
	
#define MPU_MOT_THR_REG				0x1F				// 加速度运动检测 配置 寄存器
#define MPU_MOT_DUR_REG				0x20				// 运动状态持续时间检测 配置 寄存器

#define MPU_GYRO_CFG_REG			0x1B				// 陀螺仪量程 配置 寄存器
#define MPU_ACCEL_CFG_REG			0x1C				// 加速度计量程 配置 寄存器
	
#define MPU_INT_CFG_REG				0x37				// 中断引脚配置	
#define MPU_INT_EN_REG				0x38				// 中断使能
#define MPU_INI_STATUS_REG		0x3A				// 中断状态
	
#define MPU_PWR_MGMT1_REG			0x6B				// MPU6050电源1 配置 寄存器
#define	MPU_PWR_MGMT2_REG			0x6C				// MPU6050电源2 配置 寄存器
	
	
#define MPU_ACCEL_XOUTH_REG		0x3B				// 加速度值,X轴高8位寄存器
#define MPU_ACCEL_XOUTL_REG		0x3C				// 加速度值,X轴低8位寄存器
#define MPU_ACCEL_YOUTH_REG		0x3D				// 加速度值,Y轴高8位寄存器
#define MPU_ACCEL_YOUTL_REG		0x3E				// 加速度值,Y轴低8位寄存器
#define MPU_ACCEL_ZOUTH_REG		0x3F				// 加速度值,Z轴高8位寄存器
#define MPU_ACCEL_ZOUTL_REG		0x40				// 加速度值,Z轴低8位寄存器
	
#define MPU_WHO_AM_I		0x75		//	读取从机ID 寄存器
	
#define MPU_ADDR		0x68
#define MPU_ID			0x68
#define MPU_ID_NEW	0x70


extern uint8_t HardInt_mpu_flag;		//硬件中断标志位


// 总线初始化
void MPU_BUS_Init(void);

// MPU6050初始化
uint8_t MPU_Init(void);

	
//读写
uint8_t MPU_Write_Byte(uint8_t reg,uint8_t data);
uint8_t MPU_Read_Byte(uint8_t reg);
	
uint8_t MPU_Write_Len(uint8_t reg,uint8_t len,uint8_t *buf);
uint8_t MPU_Read_Len(uint8_t reg,uint8_t len,uint8_t *buf);
	
// 状态控制&读写
void MPU_Sleep(void);
void MPU_Wakeup(void);
uint8_t MPU_Read_Status(void);

// 获取传感器值
uint8_t MPU_Get_Accelerometer(short *ax,short *ay,short *az);
	
	
	
#ifdef __cplusplus
}
#endif

#endif
