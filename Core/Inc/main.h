/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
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
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */
extern int8_t state;
/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */
#include <stdio.h>
/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */
extern uint8_t i;    // следует использовать volatile для переменных в прерываниях, чтобы хитрый компилятор их не оптимизировал
extern uint8_t direction;
extern int8_t speedMode;
extern uint8_t needStop;
extern uint8_t signalList[4];
extern uint8_t key_plus_press;
extern uint32_t time_key_plus_press;
extern uint8_t key_minus_press;
extern uint32_t time_key_minus_press;
extern uint8_t key_stop_press;
extern uint32_t time_key_stop_press;
extern uint8_t key_direction_press;
extern uint32_t time_key_direction_press;
extern int32_t tactCounter;

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
/* USER CODE BEGIN Private defines */
typedef struct {
	uint8_t		rxBuf[10];			    // Приёмный буфер
	uint8_t 	txBuf[10];			    // Буфер передачи
	uint8_t 	rxPacketLen;			// Длина IRDA пакета для приема
	uint8_t 	txPacketLen;			// Длина IRDA пакета для передачи
	uint8_t 	rxCount;
	uint8_t 	txCount;
	FlagStatus	isRxComplete;			// Принята посылка
	FlagStatus	isTxComplete;			// Посылка передана
	uint8_t     errorRegistr;           // 1.5.2 - описание ответа «состояние аварии».
	uint8_t     ballonRegistr;          // рег-р баллонов: бит 0 - наличие аварии
	                                    // бит 1 - баллон 1 пуст
	                                    // бит 2 - баллон 2 пуст
	                                    // бит 3 - клапан 1 открыт
	                                    // бит 4 - клапан 2 открыт
} usartRsTypeDef;

extern usartRsTypeDef usartRS485;
/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
