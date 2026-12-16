/*
 * hid_mapper.h
 *
 *  Created on: Dec 15, 2026
 *      Author: shawn
 */

#ifndef INC_HID_MAPPER_H_
#define INC_HID_MAPPER_H_

#include <stddef.h>
#include <stdint.h>
#include "joystick.h"

typedef struct
{
	uint8_t buttons;
	int8_t x;
	int8_t y;
	int8_t wheel;
} Mouse_Report_t;

HAL_StatusTypeDef Make_Mouse_Report(Mouse_Report_t* mouse_report, Joystick_Data_t* data);

#endif /* INC_HID_MAPPER_H_ */
