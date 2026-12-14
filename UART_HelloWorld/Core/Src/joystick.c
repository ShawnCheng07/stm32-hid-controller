/*
 * joystick.c
 *
 *  Created on: Dec 12, 2026
 *      Author: shawn
 */
#include <stddef.h>
#include "joystick.h"

static ADC_HandleTypeDef* s_adc_handle = NULL;

HAL_StatusTypeDef Joystick_Init(ADC_HandleTypeDef * adc_handle)
{
	if (adc_handle != NULL)
	{
		s_adc_handle = adc_handle;
		return HAL_OK;
	}
	return HAL_ERROR;
}

HAL_StatusTypeDef Joystick_Read(Joystick_Data_t * joystick_data)
{
	if (joystick_data == NULL || s_adc_handle == NULL)
	{
		return HAL_ERROR;
	}

	if (HAL_ADC_Start(s_adc_handle) == HAL_OK)
	{
		if (HAL_ADC_PollForConversion(s_adc_handle, 10) == HAL_OK)
		{
			joystick_data->x = HAL_ADC_GetValue(s_adc_handle);

			if (HAL_ADC_PollForConversion(s_adc_handle, 10) == HAL_OK)
			{
				joystick_data->y = HAL_ADC_GetValue(s_adc_handle);
				if (HAL_ADC_Stop(s_adc_handle) == HAL_OK)
				{
					joystick_data->pressed = HAL_GPIO_ReadPin(JOY_SW_GPIO_Port, JOY_SW_Pin) == GPIO_PIN_RESET;
					return HAL_OK;
				}
			}
		}
	}
	HAL_ADC_Stop(s_adc_handle);
	return HAL_ERROR;
}
