/*
 * joystick.h
 *
 *  Created on: Dec 12, 2026
 *      Author: shawn
 */
#ifndef JOYSTICK_H
#define JOYSTICK_H

#include <stdbool.h>
#include <stdint.h>
#include "main.h"

typedef struct
{
	uint16_t x;
	uint16_t y;
	bool pressed;
} Joystick_Data_t;

HAL_StatusTypeDef Joystick_Init(ADC_HandleTypeDef * adc_handle);
HAL_StatusTypeDef Joystick_Read(Joystick_Data_t * joystick_data);

#endif
