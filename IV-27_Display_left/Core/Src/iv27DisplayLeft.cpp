/*
 * iv27DisplayRight.cpp
 *
 *  Created on: Nov 29, 2026
 *      Author: Sentry
 */

#include "main.h"
#include "iv27DisplayLeft.h"

#ifdef __cplusplus
extern "C" {
#endif

#include "usartComm.h"

#ifdef __cplusplus
}
#endif

extern uint32_t usTick;
extern uint8_t rxBuffer[256];
extern uint32_t rxComplete;
extern uint32_t rxLen;
extern IWDG_HandleTypeDef hiwdg;

uint32_t simulation = 1;


iv27DisplayLeft::iv27DisplayLeft() {
	// TODO Auto-generated constructor stub

}

void iv27DisplayLeft::init() {
	this->displaySupplyV(1);
}

void iv27DisplayLeft::run(uint32_t timer) {
	this->displayRoutine();
}

void iv27DisplayLeft::displaySupplyV(uint32_t on){
	if (on){
		LL_GPIO_SetOutputPin(DISP_EN_GPIO_Port, DISP_EN_Pin);
	}
	else{
		LL_GPIO_ResetOutputPin(DISP_EN_GPIO_Port, DISP_EN_Pin);
	}

}

void iv27DisplayLeft::displayRoutine(){
	LL_GPIO_ResetOutputPin(ACK_GPIO_Port, ACK_Pin);
	if (rxComplete) {

		rxComplete = 0;
		rxLen = 0;
	    uint8_t seg = (rxBuffer[1] & 0x7F) | ((rxBuffer[0] & 0x10) << 3);
		uint32_t gitter = rxBuffer[0] & 0x0F;
		switch (gitter) {
		case 1:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 2:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 3:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 4:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 5:
		    newDigit(seg);
			delayUs(10);
			LL_GPIO_SetOutputPin(Gitter_5_GPIO_Port, Gitter_5_Pin);
			LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 6:
			LL_GPIO_ResetOutputPin(Gitter_5_GPIO_Port, Gitter_5_Pin);
		    newDigit(seg);
			delayUs(10);
			LL_GPIO_SetOutputPin(Gitter_6_GPIO_Port, Gitter_6_Pin);
			LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 7:
			LL_GPIO_ResetOutputPin(Gitter_6_GPIO_Port, Gitter_6_Pin);
		    newDigit(seg);
		delayUs(10);
			LL_GPIO_SetOutputPin(Gitter_7_GPIO_Port, Gitter_7_Pin);
			LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 8:
			LL_GPIO_ResetOutputPin(Gitter_7_GPIO_Port, Gitter_7_Pin);
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 9:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 10:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 11:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 12:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 13:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		case 14:
		    newDigit(seg);
		    LL_GPIO_SetOutputPin(ACK_GPIO_Port, ACK_Pin);
			break;
		default:
			this->step = 0;
			break;
		}
	}
}



void iv27DisplayLeft::newDigit(uint32_t segmente){
	uint32_t maskePA = 0;
	uint32_t maskePB = 0;
	LL_GPIO_ResetOutputPin(Segment_a_GPIO_Port, Segment_a_Pin | Segment_b_Pin | Segment_f_Pin | Segment_g_Pin | Segment_h_Pin);
	LL_GPIO_ResetOutputPin(Segment_c_GPIO_Port, Segment_c_Pin | Segment_d_Pin | Segment_e_Pin);
	if (segmente & 0x01) {
		maskePA |= Segment_a_Pin;
	}
	if (segmente & 0x02) {
		maskePA |= Segment_b_Pin;
	}
	if (segmente & 0x04) {
		maskePB |= Segment_c_Pin;
	}
	if (segmente & 0x08) {
		maskePB |= Segment_d_Pin;
	}
	if (segmente & 0x10) {
		maskePB |= Segment_e_Pin;
	}
	if (segmente & 0x20) {
		maskePA |= Segment_f_Pin;
	}
	if (segmente & 0x40) {
		maskePA |= Segment_g_Pin;
	}
	if (segmente & 0x80) {
		maskePA |= Segment_h_Pin;
	}
	LL_GPIO_SetOutputPin(Segment_a_GPIO_Port, maskePA);
	LL_GPIO_SetOutputPin(Segment_c_GPIO_Port, maskePB);
}



