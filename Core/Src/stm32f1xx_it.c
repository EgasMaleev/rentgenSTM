/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    stm32f1xx_it.c
  * @brief   Interrupt Service Routines.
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

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "stm32f1xx_it.h"
/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "Global.h"
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN TD */

/* USER CODE END TD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN PV */
extern int8_t state;
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/* External variables --------------------------------------------------------*/
extern TIM_HandleTypeDef htim1;
extern TIM_HandleTypeDef htim2;
extern UART_HandleTypeDef huart1;
/* USER CODE BEGIN EV */

/* USER CODE END EV */

/******************************************************************************/
/*           Cortex-M3 Processor Interruption and Exception Handlers          */
/******************************************************************************/
/**
  * @brief This function handles Non maskable interrupt.
  */
void NMI_Handler(void)
{
  /* USER CODE BEGIN NonMaskableInt_IRQn 0 */

  /* USER CODE END NonMaskableInt_IRQn 0 */
  /* USER CODE BEGIN NonMaskableInt_IRQn 1 */
  while (1)
  {
  }
  /* USER CODE END NonMaskableInt_IRQn 1 */
}

/**
  * @brief This function handles Hard fault interrupt.
  */
void HardFault_Handler(void)
{
  /* USER CODE BEGIN HardFault_IRQn 0 */

  /* USER CODE END HardFault_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_HardFault_IRQn 0 */
    /* USER CODE END W1_HardFault_IRQn 0 */
  }
}

/**
  * @brief This function handles Memory management fault.
  */
void MemManage_Handler(void)
{
  /* USER CODE BEGIN MemoryManagement_IRQn 0 */

  /* USER CODE END MemoryManagement_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_MemoryManagement_IRQn 0 */
    /* USER CODE END W1_MemoryManagement_IRQn 0 */
  }
}

/**
  * @brief This function handles Prefetch fault, memory access fault.
  */
void BusFault_Handler(void)
{
  /* USER CODE BEGIN BusFault_IRQn 0 */

  /* USER CODE END BusFault_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_BusFault_IRQn 0 */
    /* USER CODE END W1_BusFault_IRQn 0 */
  }
}

/**
  * @brief This function handles Undefined instruction or illegal state.
  */
void UsageFault_Handler(void)
{
  /* USER CODE BEGIN UsageFault_IRQn 0 */

  /* USER CODE END UsageFault_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_UsageFault_IRQn 0 */
    /* USER CODE END W1_UsageFault_IRQn 0 */
  }
}

/**
  * @brief This function handles System service call via SWI instruction.
  */
void SVC_Handler(void)
{
  /* USER CODE BEGIN SVCall_IRQn 0 */

  /* USER CODE END SVCall_IRQn 0 */
  /* USER CODE BEGIN SVCall_IRQn 1 */

  /* USER CODE END SVCall_IRQn 1 */
}

/**
  * @brief This function handles Debug monitor.
  */
void DebugMon_Handler(void)
{
  /* USER CODE BEGIN DebugMonitor_IRQn 0 */

  /* USER CODE END DebugMonitor_IRQn 0 */
  /* USER CODE BEGIN DebugMonitor_IRQn 1 */

  /* USER CODE END DebugMonitor_IRQn 1 */
}

/**
  * @brief This function handles Pendable request for system service.
  */
void PendSV_Handler(void)
{
  /* USER CODE BEGIN PendSV_IRQn 0 */

  /* USER CODE END PendSV_IRQn 0 */
  /* USER CODE BEGIN PendSV_IRQn 1 */

  /* USER CODE END PendSV_IRQn 1 */
}

/**
  * @brief This function handles System tick timer.
  */
void SysTick_Handler(void)
{
  /* USER CODE BEGIN SysTick_IRQn 0 */

  /* USER CODE END SysTick_IRQn 0 */
  HAL_IncTick();
  /* USER CODE BEGIN SysTick_IRQn 1 */

  /* USER CODE END SysTick_IRQn 1 */
}

/******************************************************************************/
/* STM32F1xx Peripheral Interrupt Handlers                                    */
/* Add here the Interrupt Handlers for the used peripherals.                  */
/* For the available peripheral interrupt handler names,                      */
/* please refer to the startup file (startup_stm32f1xx.s).                    */
/******************************************************************************/

/**
  * @brief This function handles TIM1 update interrupt.
  */
void TIM1_UP_IRQHandler(void)
{
  /* USER CODE BEGIN TIM1_UP_IRQn 0 */

  /* USER CODE END TIM1_UP_IRQn 0 */
  HAL_TIM_IRQHandler(&htim1);
  /* USER CODE BEGIN TIM1_UP_IRQn 1 */
//  HAL_GPIO_TogglePin(GPIOB, GPIO_PIN_0);
  if (tactCounter > 0)
  {
      tactCounter--;
	  if (direction)
      {
	      if (state < 4)
			  state++;
		  else
			  state = 0;
		}
		else
		{
		  if (state > 0)
			  state--;
		  else
			  state = 4;
		}
		switch (state)
		{
			case 0:
			  GPIOB->BRR = GPIO_BRR_BR0;
			  GPIOB->BSRR = GPIO_BSRR_BS10;
			  break;
			case 1:
			  GPIOB->BRR = GPIO_BRR_BR11;
			  GPIOB->BSRR = GPIO_BSRR_BS1;
			  break;
			case 2:
			  GPIOB->BRR = GPIO_BRR_BR10;
			  GPIOB->BSRR = GPIO_BSRR_BS0;
			  break;
			case 3:
			  GPIOB->BRR = GPIO_BRR_BR1;
			  GPIOB->BSRR = GPIO_BSRR_BS11;
			  break;
		}
  }

  /* USER CODE END TIM1_UP_IRQn 1 */
}

/**
  * @brief This function handles TIM2 global interrupt.
  */
void TIM2_IRQHandler(void)
{
  /* USER CODE BEGIN TIM2_IRQn 0 */

  /* USER CODE END TIM2_IRQn 0 */
  HAL_TIM_IRQHandler(&htim2);
  /* USER CODE BEGIN TIM2_IRQn 1 */
  speedOutput();
  /* USER CODE END TIM2_IRQn 1 */
}

/**
  * @brief This function handles USART1 global interrupt.
  */
//void USART1_IRQHandler(void)
//{
//  /* USER CODE BEGIN USART1_IRQn 0 */
//	uint16_t data = USART1->DR;
//  /* USER CODE END USART1_IRQn 0 */
//
//	if(data == SET_CURRENT_WAVELENGTH)                  // operating and setup mode
//	{
//		tactCounter = data*300;
//		speedOutput();
//	}
//	else if(data == PAUSA)                  // operating and setup mode
//	{
//		NVIC_DisableIRQ(TIM1_UP_IRQn);    // Прерывание по переполнению TIM1
//	}
//	else if(data == START)
//	{
//		NVIC_EnableIRQ(TIM1_UP_IRQn);    // Прерывание по переполнению TIM1
//	}
//	else if(data == STOP)
//	{
//		NVIC_DisableIRQ(TIM1_UP_IRQn);    // Прерывание по переполнению TIM1
//		tactCounter = 0;
//		speedOutput();
//	}
//
//  HAL_UART_IRQHandler(&huart1);
////  tactCounter = data*100;
//  speedOutput();
//  /* USER CODE BEGIN USART1_IRQn 1 */
//
//  /* USER CODE END USART1_IRQn 1 */
//}


void USART1_IRQHandler(void)
{
	if((USART1->SR & USART_SR_RXNE) == USART_SR_RXNE)		// Приняли данные
	{
		uint16_t data;
		data = USART1->DR;
//		if((data & (ADDRESS_NE_IN_NETWORK | ADDRESS_BIT)) == (ADDRESS_NE_IN_NETWORK | ADDRESS_BIT))	// адресный бит указывает на первый байт команды
//		{
//		usartRS485.rxCount = 0;											// Сбрасываем счетчик принятых данных
		usartRS485.rxBuf[usartRS485.rxCount] = data & 0xFF;			    // Записываем данные в буфер
		if (usartRS485.rxBuf[0] == SET_CURRENT_WAVELENGTH)
			usartRS485.rxPacketLen = 2;		                                // Длина для СТАРТ
//		else
//			usartRS485.rxPacketLen = 1;		                                // Длина для стандартной посылки
//		usartRS485.rxCount = 1;
//		}
		if(usartRS485.rxCount < usartRS485.rxPacketLen)				// Количество принятых байт меньше чем ожидаем?
		{
			usartRS485.rxBuf[usartRS485.rxCount] = data & 0xFF;			    // Записываем данные в буфер
			usartRS485.rxCount++;											// Счетчик принятых данных ++
			if(usartRS485.rxCount  == usartRS485.rxPacketLen)				// длина посылки = счетчику принятых данных?
			{
				usartRS485.isRxComplete = SET;
				usartRS485.rxCount = 0;
				usartRS485.rxPacketLen = 1;
			}
	    }
	}
	else if((USART1->SR & USART_SR_TXE) == USART_SR_TXE)	// если первый байт отправлен
    {
		if ((USART1->SR & USART_SR_TXE) && (USART1->CR1 & USART_CR1_TXEIE))
		{
			if(usartRS485.txCount >= usartRS485.txPacketLen)
			{
				USART1->CR1 &= ~(USART_CR1_TXEIE);        // запрещаем прерывания юзарта по отправке
				USART1->CR1 |= USART_CR1_TCIE;            // transmission complete interrupt enable
			}
			else
			{
				USART1->DR = usartRS485.txBuf[usartRS485.txCount];				// Передаем данные
				usartRS485.txCount++;									// Увеличиваем количество переданных данных
			}
		}
		else if ((USART1->SR & USART_SR_TC) && (USART1->CR1 & USART_CR1_TCIE)) // TC - Transmission Complete
		{
			USART1->CR1 |= USART_CR1_RE | USART_CR1_RXNEIE;  // Включаем приёмник
			USART1->CR1 &= ~(USART_CR1_TCIE);
//			RS485_RE_DE_DOWN;
		}
	}

	if((USART1->SR & (USART_SR_PE | USART_SR_FE | USART_SR_NE | USART_SR_ORE | USART_SR_IDLE)) != 0)								// Пповеряем на ошибки
	{

		if((USART1->SR & USART_SR_IDLE)==USART_SR_IDLE)
		{
			USART1->SR &= ~USART_SR_IDLE;
		}

		if(USART1->SR & USART_SR_PE)
		{
			USART1->SR &= ~USART_SR_PE;
		}

		if((USART1->SR & USART_SR_FE)==USART_SR_FE)
		{
			USART1->SR &= ~USART_SR_FE;
		}

		if((USART1->SR & USART_SR_NE)==USART_SR_NE)
		{
			USART1->SR &= ~USART_SR_NE;
		}

		if((USART1->SR & USART_SR_ORE)==USART_SR_ORE)
		{
			USART1->SR &= ~USART_SR_ORE;
		}
	}
}

/* USER CODE BEGIN 1 */

/* USER CODE END 1 */

