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
#include "stm32u0xx_hal.h"
#include "stm32u0xx_ll_usart.h"
#include "stm32u0xx_ll_rcc.h"
#include "stm32u0xx_ll_system.h"
#include "stm32u0xx_ll_gpio.h"
#include "stm32u0xx_ll_exti.h"
#include "stm32u0xx_ll_bus.h"
#include "stm32u0xx_ll_cortex.h"
#include "stm32u0xx_ll_utils.h"
#include "stm32u0xx_ll_pwr.h"
#include "stm32u0xx_ll_dma.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
//#define __APP_USBX_DEVICE_H__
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
#define FIL_EN_Pin LL_GPIO_PIN_13
#define FIL_EN_GPIO_Port GPIOC
#define BT_Pin LL_GPIO_PIN_14
#define BT_GPIO_Port GPIOC
#define Gitter_13_Pin LL_GPIO_PIN_0
#define Gitter_13_GPIO_Port GPIOA
#define Gitter_11_Pin LL_GPIO_PIN_1
#define Gitter_11_GPIO_Port GPIOA
#define Gitter_9_Pin LL_GPIO_PIN_2
#define Gitter_9_GPIO_Port GPIOA
#define Gitter_8_Pin LL_GPIO_PIN_3
#define Gitter_8_GPIO_Port GPIOA
#define Gitter_10_Pin LL_GPIO_PIN_4
#define Gitter_10_GPIO_Port GPIOA
#define Gitter_12_Pin LL_GPIO_PIN_5
#define Gitter_12_GPIO_Port GPIOA
#define Gitter_14_Pin LL_GPIO_PIN_6
#define Gitter_14_GPIO_Port GPIOA
#define Gitter_3_Pin LL_GPIO_PIN_7
#define Gitter_3_GPIO_Port GPIOA
#define Gitter_4_Pin LL_GPIO_PIN_0
#define Gitter_4_GPIO_Port GPIOB
#define Gitter_2_Pin LL_GPIO_PIN_1
#define Gitter_2_GPIO_Port GPIOB
#define Gitter_1_Pin LL_GPIO_PIN_2
#define Gitter_1_GPIO_Port GPIOB
#define DISP_EN_Pin LL_GPIO_PIN_9
#define DISP_EN_GPIO_Port GPIOA
#define ACK_Pin LL_GPIO_PIN_7
#define ACK_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
