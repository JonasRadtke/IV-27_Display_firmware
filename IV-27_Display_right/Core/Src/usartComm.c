/*
 * usartComm.c
 *
 *  Created on: Dec 15, 2026
 *      Author: Sentry
 */

#include "usartComm.h"

uint32_t usartSend(const USART_TypeDef *USARTx, const uint8_t *data, uint32_t len){
	for (uint32_t i = 0; i < len; i++) {
		while (!LL_USART_IsActiveFlag_TXE_TXFNF(USART1));
		LL_USART_TransmitData8(USART1, data[i]);
		}
	while (!LL_USART_IsActiveFlag_TC(USART1));
	return 0;
}
