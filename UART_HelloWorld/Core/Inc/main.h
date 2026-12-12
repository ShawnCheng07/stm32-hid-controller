/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

#include "stm32f4xx_nucleo.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define ROW_1_Pin GPIO_PIN_0
#define ROW_1_GPIO_Port GPIOC
#define ROW_2_Pin GPIO_PIN_1
#define ROW_2_GPIO_Port GPIOC
#define ROW_3_Pin GPIO_PIN_2
#define ROW_3_GPIO_Port GPIOC
#define ROW_4_Pin GPIO_PIN_3
#define ROW_4_GPIO_Port GPIOC
#define ADC_CHANNEL_0_Pin GPIO_PIN_0
#define ADC_CHANNEL_0_GPIO_Port GPIOA
#define ADC_CHANNEL_1_Pin GPIO_PIN_1
#define ADC_CHANNEL_1_GPIO_Port GPIOA
#define USART_TX_Pin GPIO_PIN_2
#define USART_TX_GPIO_Port GPIOA
#define USART_RX_Pin GPIO_PIN_3
#define USART_RX_GPIO_Port GPIOA
#define JOY_SW_Pin GPIO_PIN_4
#define JOY_SW_GPIO_Port GPIOA
#define COL_1_Pin GPIO_PIN_4
#define COL_1_GPIO_Port GPIOC
#define COL_2_Pin GPIO_PIN_5
#define COL_2_GPIO_Port GPIOC
#define COL_3_Pin GPIO_PIN_6
#define COL_3_GPIO_Port GPIOC
#define COL_4_Pin GPIO_PIN_7
#define COL_4_GPIO_Port GPIOC
#define TMS_Pin GPIO_PIN_13
#define TMS_GPIO_Port GPIOA
#define TCK_Pin GPIO_PIN_14
#define TCK_GPIO_Port GPIOA
#define SWO_Pin GPIO_PIN_3
#define SWO_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
