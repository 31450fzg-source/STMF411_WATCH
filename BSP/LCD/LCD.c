#include "LCD.h"
#include "LCD_Init.h"

/******************************************************************************
      函数说明：画一个像素点
      入口数据：x,y 像素点的坐标
								color 像素点的颜色
      返回值：  无
******************************************************************************/
void LCD_DrawPixel(uint16_t x,uint16_t y,uint16_t color)
{
	LCD_SetWindow(x,y+OFFSET_Y,x,y+OFFSET_Y);
	LCD_WriteData16(color);
}

/******************************************************************************
      函数说明：在指定区域填充颜色
      入口数据：xsta,xend 指定列的起始和结束位置
							ysta,yend 指定行的起始和结束位置
							color 指定颜色
      返回值： 无
******************************************************************************/
void LCD_Fill(uint16_t xsta,uint16_t ysta,uint16_t xend,uint16_t yend,uint16_t color)
{
	uint16_t i,j;

	LCD_SetWindow(xsta,ysta+OFFSET_Y,xend-1,yend-1+OFFSET_Y);		//指定窗口
	
	for(i=ysta;i<yend;i++)
	{
		for(j=xsta;j<xend;j++)
		{
			LCD_WriteData16(color);		//为窗口内的每一个像素点染上颜色
		}
	}
	
}

void LCD_Fill_Color(uint16_t xsta,uint16_t ysta,uint16_t xend,uint16_t yend,uint16_t* color_p)
{
	uint16_t width,heigh;
	uint32_t size;
	width = xend - xsta+1;
	heigh = yend - ysta+1;
	size = width * heigh;
	
	LCD_SetWindow(xsta,ysta+OFFSET_Y,xend,yend+OFFSET_Y);		//指定窗口
	
	hspi1.Init.DataSize = SPI_DATASIZE_16BIT;
	hspi1.Instance->CR1 |= SPI_CR1_DFF;
	
	HAL_SPI_Transmit_DMA(&hspi1,(uint8_t*)color_p,size);
	
	while(__HAL_DMA_GET_COUNTER(&hdma_spi1_tx) != 0);
	
	hspi1.Init.DataSize = SPI_DATASIZE_8BIT;
	hspi1.Instance->CR1 &=~ SPI_CR1_DFF;
	
}
