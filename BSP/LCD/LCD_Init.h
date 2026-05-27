#ifndef __LCD_INIT_H
#define __LCD_INIT_H

#include "main.h"
#include "spi.h"
#include "tim.h"

#define USE_HORIZONTAL 0  //设置横屏或者竖屏显示 0或1为竖屏 2或3为横屏


#if USE_HORIZONTAL==0||USE_HORIZONTAL==1
#define LCD_W 240
#define LCD_H 280

#else
#define LCD_W 280
#define LCD_H 240
#endif

#define LCD_RST_Pin 				GPIO_PIN_7
#define LCD_RST_GPIO_Port 	GPIOB

#define LCD_CS_Pin 					GPIO_PIN_8
#define LCD_CS_GPIO_Port 		GPIOB

#define LCD_DC_Pin 					GPIO_PIN_9
#define LCD_DC_GPIO_Port 		GPIOB

#define LCD_BLK_Pin 				GPIO_PIN_0
#define LCD_BLK_GPIO_Port 	GPIOB

#define LCD_CLK_Pin 				GPIO_PIN_3
#define LCD_CLK_GPIO_Port 	GPIOB

#define LCD_SDA_Pin 				GPIO_PIN_5
#define LCD_SDA_GPIO_Port 	GPIOB

#define LCD_RST_Clr()				HAL_GPIO_WritePin(LCD_RST_GPIO_Port,LCD_RST_Pin,GPIO_PIN_RESET)
#define LCD_RST_Set()				HAL_GPIO_WritePin(LCD_RST_GPIO_Port,LCD_RST_Pin,GPIO_PIN_SET)

#define LCD_CS_Clr()				HAL_GPIO_WritePin(LCD_CS_GPIO_Port,LCD_CS_Pin,GPIO_PIN_RESET)
#define LCD_CS_Set()				HAL_GPIO_WritePin(LCD_CS_GPIO_Port,LCD_CS_Pin,GPIO_PIN_SET)

#define LCD_DC_Clr()				HAL_GPIO_WritePin(LCD_DC_GPIO_Port,LCD_DC_Pin,GPIO_PIN_RESET)
#define LCD_DC_Set()				HAL_GPIO_WritePin(LCD_DC_GPIO_Port,LCD_DC_Pin,GPIO_PIN_SET)

#define LCD_CLK_Clr()				HAL_GPIO_WritePin(LCD_CLK_GPIO_Port,LCD_CLK_Pin,GPIO_PIN_RESET)
#define LCD_CLK_Set()				HAL_GPIO_WritePin(LCD_CLK_GPIO_Port,LCD_CLK_Pin,GPIO_PIN_SET)

#define LCD_SDA_Clr()				HAL_GPIO_WritePin(LCD_SDA_GPIO_Port,LCD_SDA_Pin,GPIO_PIN_RESET)
#define LCD_SDA_Set()				HAL_GPIO_WritePin(LCD_SDA_GPIO_Port,LCD_SDA_Pin,GPIO_PIN_SET)

#define LCD_BLK_Clr()				HAL_GPIO_WritePin(LCD_BLK_GPIO_Port,LCD_BLK_Pin,GPIO_PIN_RESET)
#define LCD_BLK_Set()				HAL_GPIO_WritePin(LCD_BLK_GPIO_Port,LCD_BLK_Pin,GPIO_PIN_SET)

void LCD_GPIO_Init(void);				
void LCD_WriteCmd(uint8_t cmd);
void LCD_WriteData(uint8_t data);
void LCD_WriteData16(uint16_t color);		//发送16位颜色数据
void LCD_SetWindow(uint16_t x1,uint16_t y1,uint16_t x2,uint16_t y2);		//设置需要绘制的窗口
void LCD_Open_Light(void);				//打开灯光，打开PWM
void LCD_Set_Light(uint8_t dc);		//通过占空比设置屏幕亮度
void LCD_Close_Light(void);				//占空比为0，关闭屏幕


void LCD_init(void);



#endif
