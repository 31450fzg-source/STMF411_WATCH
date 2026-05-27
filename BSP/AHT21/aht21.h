#ifndef __AHT21_H
#define __AHT21_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stm32f4xx_hal.h"

#define AHT21_ADDR 0x38

uint8_t AHT21_Init(void);
uint8_t AHT21_Read(int16_t *temperature_x10, uint16_t *humidity_x10);

#ifdef __cplusplus
}
#endif

#endif
