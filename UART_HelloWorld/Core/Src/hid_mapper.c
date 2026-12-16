/*
 * hid_mapper.c
 *
 *  Created on: Dec 15, 2026
 *      Author: shawn
 */
#include <stddef.h>
#include <stdint.h>
#include "hid_mapper.h"

static const int16_t MOUSE_X_CENTER = 2100;
static const int16_t MOUSE_Y_CENTER = 1990;
static const int8_t MOUSE_DEADZONE = 15;	// Applies above the center and below
static const int8_t MOUSE_INVERT_X = 0;
static const int8_t MOUSE_INVERT_Y = 1;

HAL_StatusTypeDef Make_Mouse_Report(Mouse_Report_t* mouse_report, Joystick_Data_t* data)
{
	if (mouse_report == NULL || data == NULL)
	{
		return HAL_ERROR;
	}

	mouse_report->buttons = data->pressed & 0x01U;

	if (data->x > MOUSE_X_CENTER + MOUSE_DEADZONE)
	{
		mouse_report->x = (MOUSE_INVERT_X ? -1 : 1) * (data->x - MOUSE_X_CENTER - MOUSE_DEADZONE) /128;
	}
	else if (data->x < MOUSE_X_CENTER - MOUSE_DEADZONE)
	{
		mouse_report->x = (MOUSE_INVERT_X ? -1 : 1) * (data->x - MOUSE_X_CENTER + MOUSE_DEADZONE) / 128;
	}
	else
	{
		mouse_report->x = 0;
	}

	if (data->y > MOUSE_Y_CENTER + MOUSE_DEADZONE)
	{
		mouse_report->y = (MOUSE_INVERT_Y ? -1 : 1) * (data->y - MOUSE_Y_CENTER - MOUSE_DEADZONE) / 128;
	}
	else if (data->y < MOUSE_Y_CENTER - MOUSE_DEADZONE)
	{
		mouse_report->y = (MOUSE_INVERT_Y ? -1 : 1) * (data->y - MOUSE_Y_CENTER + MOUSE_DEADZONE) / 128;
	}
	else
	{
		mouse_report->y = 0;
	}
	mouse_report->wheel = 0;
	return HAL_OK;
}
