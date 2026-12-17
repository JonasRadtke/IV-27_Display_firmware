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
#define BT_Pin LL_GPIO_PIN_14
#define BT_GPIO_Port GPIOC
#define Segment_h_Pin LL_GPIO_PIN_0
#define Segment_h_GPIO_Port GPIOA
#define Segment_g_Pin LL_GPIO_PIN_1
#define Segment_g_GPIO_Port GPIOA
#define Segment_f_Pin LL_GPIO_PIN_2
#define Segment_f_GPIO_Port GPIOA
#define Gitter_6_Pin LL_GPIO_PIN_3
#define Gitter_6_GPIO_Port GPIOA
#define Gitter_5_Pin LL_GPIO_PIN_4
#define Gitter_5_GPIO_Port GPIOA
#define Gitter_7_Pin LL_GPIO_PIN_5
#define Gitter_7_GPIO_Port GPIOA
#define Segment_a_Pin LL_GPIO_PIN_6
#define Segment_a_GPIO_Port GPIOA
#define Segment_b_Pin LL_GPIO_PIN_7
#define Segment_b_GPIO_Port GPIOA
#define Segment_c_Pin LL_GPIO_PIN_0
#define Segment_c_GPIO_Port GPIOB
#define Segment_d_Pin LL_GPIO_PIN_1
#define Segment_d_GPIO_Port GPIOB
#define Segment_e_Pin LL_GPIO_PIN_2
#define Segment_e_GPIO_Port GPIOB
#define DISP_EN_Pin LL_GPIO_PIN_9
#define DISP_EN_GPIO_Port GPIOA

/* USER CODE BEGIN Private defines */
#define ACK_Pin        LL_GPIO_PIN_6     // PB6 = USART1_TX, als ACK-Ausgang genutzt
#define ACK_GPIO_Port  GPIOB
/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
