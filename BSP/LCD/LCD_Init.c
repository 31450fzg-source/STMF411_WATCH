#include "LCD_Init.h"
#include "delay.h"
/******************************************************************************
      函数说明：LCD端口初始化
      入口数据：无
      返回值：  无
******************************************************************************/
void LCD_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pins : LED_EN_Pin LCD_RST_Pin LCD_CS_Pin LCD_DC_Pin */
  GPIO_InitStruct.Pin = LCD_RST_Pin|LCD_CS_Pin|LCD_DC_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);
	
	HAL_GPIO_WritePin(GPIOB, LCD_RST_Pin|LCD_CS_Pin|LCD_DC_Pin, GPIO_PIN_SET);
}

/******************************************************************************
      函数说明：向LCD发送命令
      入口数据：命令
      返回值：  无
******************************************************************************/
void LCD_WriteCmd(uint8_t cmd)
{
	LCD_CS_Clr();
	LCD_DC_Clr();
	HAL_SPI_Transmit(&hspi1,&cmd,1,HAL_MAX_DELAY);
	LCD_DC_Set();
	
}

/******************************************************************************
      函数说明：向LCD发送数据
      入口数据：数据
      返回值：  无
******************************************************************************/
void LCD_WriteData(uint8_t data)
{
	LCD_CS_Clr();
	LCD_DC_Set();
	HAL_SPI_Transmit(&hspi1,&data,1,HAL_MAX_DELAY);
}

/******************************************************************************
      函数说明：向LCD发送16位的颜色数据
      入口数据：颜色数据
      返回值：  无
******************************************************************************/
void LCD_WriteData16(uint16_t color)
{
	
	uint8_t buf[2];
	
	buf[0] = (color>>8) & 0xFF;
	buf[1] = color & 0xFF;
	LCD_CS_Clr();
	LCD_DC_Set();
	HAL_SPI_Transmit(&hspi1,buf,2,HAL_MAX_DELAY);
	
}

/******************************************************************************
      函数说明：设置窗口
      入口数据：x1,x2 设置列的起始和结束位置
							y1,y2 设置行的起始和结束位置
      返回值：  无
******************************************************************************/
void LCD_SetWindow(uint16_t x1,uint16_t y1,uint16_t x2,uint16_t y2)
{
	
	LCD_WriteCmd(0x2A);		//列地址
	LCD_WriteData16(x1);
	LCD_WriteData16(x2);
	
	LCD_WriteCmd(0x2B);		//行地址
	LCD_WriteData16(y1);
	LCD_WriteData16(y2);
	
	LCD_WriteCmd(0x2C);	//准备写入内存

}

/******************************************************************************
      函数说明：LCD开启背光
      入口数据：无
      返回值：  无
******************************************************************************/
void LCD_Open_Light(void)
{
	HAL_TIM_PWM_Start(&htim3,TIM_CHANNEL_3);
}

/******************************************************************************
      函数说明：LCD调节背光
      入口数据：dc,占空比,5%~100%
      返回值：  无
******************************************************************************/
void LCD_Set_Light(uint8_t dc)
{
	if(dc>=5 && dc<=100)
		__HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_3,dc*PWM_PERIOD/100);
}


/******************************************************************************
      函数说明：LCD关闭背光
      入口数据：无
      返回值：  无
******************************************************************************/
void LCD_Close_Light(void)
{
	__HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_3,0);
}


void LCD_init(void)
{
	LCD_GPIO_Init();
	LCD_CS_Clr();
	
	LCD_RST_Clr();	//复位
	HAL_Delay(100);
	LCD_RST_Set();
	HAL_Delay(100);
	
	LCD_WriteCmd(0x11);		//Sleep out
	HAL_Delay(120);
	
	LCD_WriteCmd(0x36);		//设置显示方向
	LCD_WriteData(0x00);
	
	LCD_WriteCmd(0x3A);		//设置颜色格式为16位
	LCD_WriteData(0x05);
	
	LCD_WriteCmd(0xB2);		//时序配置
	LCD_WriteData(0x0C);
	LCD_WriteData(0x0C);
	LCD_WriteData(0x00);
	LCD_WriteData(0x33);
	LCD_WriteData(0x33); 

	LCD_WriteCmd(0xB7);		//电源电压配置
	LCD_WriteData(0x35);  

	LCD_WriteCmd(0xBB);		//像素电压配置1
	LCD_WriteData(0x19);

	LCD_WriteCmd(0xC0);		//设置屏幕显示方向
	LCD_WriteData(0x2C);

	LCD_WriteCmd(0xC2);		//像素电压配置2
	LCD_WriteData(0x01);

	LCD_WriteCmd(0xC3);		//像素电压配置3
	LCD_WriteData(0x12);   

	LCD_WriteCmd(0xC4);		//像素电压配置4
	LCD_WriteData(0x20);  

	LCD_WriteCmd(0xC6); 	//时序配置
	LCD_WriteData(0x0F);    

	LCD_WriteCmd(0xD0); 	//供电配置2
	LCD_WriteData(0xA4);
	LCD_WriteData(0xA1);

	LCD_WriteCmd(0xE0);		//伽马校准，确保颜色显示正确
	LCD_WriteData(0xD0);
	LCD_WriteData(0x04);
	LCD_WriteData(0x0D);
	LCD_WriteData(0x11);
	LCD_WriteData(0x13);
	LCD_WriteData(0x2B);
	LCD_WriteData(0x3F);
	LCD_WriteData(0x54);
	LCD_WriteData(0x4C);
	LCD_WriteData(0x18);
	LCD_WriteData(0x0D);
	LCD_WriteData(0x0B);
	LCD_WriteData(0x1F);
	LCD_WriteData(0x23);

	LCD_WriteCmd(0xE1);		//伽马校准2，确保颜色显示正确
	LCD_WriteData(0xD0);
	LCD_WriteData(0x04);
	LCD_WriteData(0x0C);
	LCD_WriteData(0x11);
	LCD_WriteData(0x13);
	LCD_WriteData(0x2C);
	LCD_WriteData(0x3F);
	LCD_WriteData(0x44);
	LCD_WriteData(0x51);
	LCD_WriteData(0x2F);
	LCD_WriteData(0x1F);
	LCD_WriteData(0x1F);
	LCD_WriteData(0x20);
	LCD_WriteData(0x23);
	
	
	LCD_WriteCmd(0x21);		//Display inversion on

	LCD_WriteCmd(0x29);		//Display on


}

