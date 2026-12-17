/*
 * usartComm.h
 *
 *  Created on: Dec 15, 2026
 *      Author: Sentry
 */

#ifndef SRC_USARTCOMM_H_
#define SRC_USARTCOMM_H_

#include "main.h"
#include "stdint.h"

uint32_t usartSend(const USART_TypeDef *USARTx, const uint8_t *data, uint32_t len);

#endif /* SRC_USARTCOMM_H_ */
