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
#include "stm32u5xx_hal.h"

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

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define PGOOD_Pin GPIO_PIN_0
#define PGOOD_GPIO_Port GPIOH
#define CHG_Pin GPIO_PIN_1
#define CHG_GPIO_Port GPIOH
#define FLASH_CS_Pin GPIO_PIN_0
#define FLASH_CS_GPIO_Port GPIOC
#define FLASH_MOSI_Pin GPIO_PIN_1
#define FLASH_MOSI_GPIO_Port GPIOC
#define FLASH_MISO_Pin GPIO_PIN_2
#define FLASH_MISO_GPIO_Port GPIOC
#define BATTERY_SENSE_Pin GPIO_PIN_0
#define BATTERY_SENSE_GPIO_Port GPIOA
#define DISPLAY_SCK_Pin GPIO_PIN_1
#define DISPLAY_SCK_GPIO_Port GPIOA
#define BQ24072_EN1_Pin GPIO_PIN_4
#define BQ24072_EN1_GPIO_Port GPIOA
#define BQ24072_EN2_Pin GPIO_PIN_5
#define BQ24072_EN2_GPIO_Port GPIOA
#define DISPLAY_MISO_Pin GPIO_PIN_6
#define DISPLAY_MISO_GPIO_Port GPIOA
#define DISPLAY_MOSI_Pin GPIO_PIN_7
#define DISPLAY_MOSI_GPIO_Port GPIOA
#define DISPLAY_CS_Pin GPIO_PIN_4
#define DISPLAY_CS_GPIO_Port GPIOC
#define DISPLAY_DC_Pin GPIO_PIN_5
#define DISPLAY_DC_GPIO_Port GPIOC
#define DISPLAY_TE_Pin GPIO_PIN_0
#define DISPLAY_TE_GPIO_Port GPIOB
#define DISPLAY_TE_EXTI_IRQn EXTI0_IRQn
#define DISPLAY_PWM_Pin GPIO_PIN_1
#define DISPLAY_PWM_GPIO_Port GPIOB
#define DISPLAY_RESET_Pin GPIO_PIN_2
#define DISPLAY_RESET_GPIO_Port GPIOB
#define FLASH_SCK_Pin GPIO_PIN_10
#define FLASH_SCK_GPIO_Port GPIOB
#define ROW_1_Pin GPIO_PIN_12
#define ROW_1_GPIO_Port GPIOB
#define ROW_2_Pin GPIO_PIN_13
#define ROW_2_GPIO_Port GPIOB
#define ROW_3_Pin GPIO_PIN_14
#define ROW_3_GPIO_Port GPIOB
#define ROW_4_Pin GPIO_PIN_15
#define ROW_4_GPIO_Port GPIOB
#define ROW_5_Pin GPIO_PIN_6
#define ROW_5_GPIO_Port GPIOC
#define ROW_6_Pin GPIO_PIN_7
#define ROW_6_GPIO_Port GPIOC
#define ROW_7_Pin GPIO_PIN_8
#define ROW_7_GPIO_Port GPIOC
#define ROW_8_Pin GPIO_PIN_9
#define ROW_8_GPIO_Port GPIOC
#define ROW_9_Pin GPIO_PIN_8
#define ROW_9_GPIO_Port GPIOA
#define USB_VBUS_SENSE_Pin GPIO_PIN_9
#define USB_VBUS_SENSE_GPIO_Port GPIOA
#define USB_VBUS_SENSE_EXTI_IRQn EXTI9_IRQn
#define ROW_10_Pin GPIO_PIN_10
#define ROW_10_GPIO_Port GPIOA
#define COL_1_Pin GPIO_PIN_15
#define COL_1_GPIO_Port GPIOA
#define COL_2_Pin GPIO_PIN_10
#define COL_2_GPIO_Port GPIOC
#define COL_3_Pin GPIO_PIN_11
#define COL_3_GPIO_Port GPIOC
#define COL_4_Pin GPIO_PIN_12
#define COL_4_GPIO_Port GPIOC
#define COL_5_Pin GPIO_PIN_2
#define COL_5_GPIO_Port GPIOD

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
