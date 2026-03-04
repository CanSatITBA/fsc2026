/*
 * imu.c
 *
 *  Created on: Mar 4, 2026
 *      Author: matte
 */

#include "imu.h"
#include "stm32f411xe.h"





void USART1_Init(void)
{

}

void USART2_Init(void)
{
	USART2->CR1 = USART_CR1_PEIE
			    | USART_CR1_RXNEIE
				| USART_CR1_RE
				| USART_CR1_TE
				| USART_CR1_UE;
	NVIC_EnableIRQ(USART2_IRQn);
}

void USART2_IRQHandler(void)
{


	if (USART2->SR & USART_SR_RXNE)
	{
		uint8_t rcv = USART2->DR;
		while( ! (USART2->SR & USART_SR_TXE))
			;
		USART2->DR = rcv + 1;
	}
}
