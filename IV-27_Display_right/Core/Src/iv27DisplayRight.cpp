/*
 * iv27DisplayRight.cpp
 *
 *  Created on: Nov 29, 2026
 *      Author: Sentry
 */

#include "main.h"
#include "iv27DisplayRight.h"

#ifdef __cplusplus
extern "C" {
#endif

#include "usartComm.h"

#ifdef __cplusplus
}
#endif

extern uint32_t usTick;

uint32_t simulation = 0;


iv27DisplayRight::iv27DisplayRight() {
	// TODO Auto-generated constructor stub

}

void iv27DisplayRight::init() {
	this->displaySupplyV(0);
	this->displaySupplyV(0);
		this->segmentArray[0] = 0x01;
		this->segmentArray[1] = 0x02;
		this->segmentArray[2] = 0x04;
		this->segmentArray[3] = 0x08;
		this->segmentArray[4] = 0x10;
		this->segmentArray[5] = 0x20;
		this->segmentArray[6] = 0x40;
		this->segmentArray[7] = 0x80;
		this->segmentArray[8] = 0x01;
		this->segmentArray[9] = 0x02;
		this->segmentArray[10] = 0x04;
		this->segmentArray[11] = 0x08;
		this->segmentArray[12] = 0x10;
		this->segmentArray[13] = 0x20;
/*	this->segmentArray[0] = 0x80;
	this->segmentArray[1] = 0x80;
	this->segmentArray[2] = 0x80;
	this->segmentArray[3] = 0x77;
	this->segmentArray[4] = 0x6F;
	this->segmentArray[5] = 0x7F;
	this->segmentArray[6] = 0x25;
	this->segmentArray[7] = 0x7B;
	this->segmentArray[8] = 0x6B;
	this->segmentArray[9] = 0x2E;
	this->segmentArray[10] = 0x6D;
	this->segmentArray[11] = 0x5D;
	this->segmentArray[12] = 0x24;
	this->segmentArray[13] = 0x08;*/

}

void iv27DisplayRight::run(uint32_t timer) {
if (!LL_GPIO_IsInputPinSet(BT_GPIO_Port, BT_Pin)) {
	this->displaySupplyV(1);
	this->displayFilamentV(1);
}
else{
	//this->displaySupplyV(0);
	//this->displayFilamentV(0);
}
	this->displayRefresh();
	this->displayRoutine();
}

void iv27DisplayRight::displaySupplyV(uint32_t on){
	if (on){
		LL_GPIO_SetOutputPin(DISP_EN_GPIO_Port, DISP_EN_Pin);
	}
	else{
		LL_GPIO_ResetOutputPin(DISP_EN_GPIO_Port, DISP_EN_Pin);
	}

}

void iv27DisplayRight::displayFilamentV(uint32_t on){
	if (on){
		LL_GPIO_SetOutputPin(FIL_EN_GPIO_Port, FIL_EN_Pin);
	}
	else{
		LL_GPIO_ResetOutputPin(FIL_EN_GPIO_Port, FIL_EN_Pin);
	}

}

void iv27DisplayRight::displayRefresh(){
	switch (this->displayMode) {
		case 1:
			for (uint32_t i  = 0; i  < 14; ++i ) {
		//		this->segmentArray[i] = i+1;
			}
			break;
		default:
			break;
	}
}

void iv27DisplayRight::displayRoutine(){
	switch (this->step) {
		case 1:
			this->newDigit(Gitter_14_GPIO_Port, Gitter_14_Pin,Gitter_1_GPIO_Port, Gitter_1_Pin, step);
			break;
		case 2:
			this->newDigit(Gitter_1_GPIO_Port, Gitter_1_Pin,Gitter_2_GPIO_Port, Gitter_2_Pin, step);
			break;
		case 3:
			this->newDigit(Gitter_2_GPIO_Port, Gitter_2_Pin,Gitter_3_GPIO_Port, Gitter_3_Pin, step);
			break;
		case 4:
			this->newDigit(Gitter_3_GPIO_Port, Gitter_3_Pin,Gitter_4_GPIO_Port, Gitter_4_Pin, step);
			break;
		case 5:
			this->newDigit(Gitter_4_GPIO_Port, Gitter_4_Pin,Gitter_4_GPIO_Port, 0, step);
			break;
		case 6:
			this->newDigit(Gitter_4_GPIO_Port, 0,Gitter_4_GPIO_Port, 0, step);
			break;
		case 7:
			this->newDigit(Gitter_4_GPIO_Port, 0,Gitter_4_GPIO_Port, 0, step);
			break;
		case 8:
			this->newDigit(Gitter_4_GPIO_Port, 0,Gitter_8_GPIO_Port, Gitter_8_Pin, step);
			break;
		case 9:
			this->newDigit(Gitter_8_GPIO_Port, Gitter_8_Pin,Gitter_9_GPIO_Port, Gitter_9_Pin, step);
			break;
		case 10:
			this->newDigit(Gitter_9_GPIO_Port, Gitter_9_Pin,Gitter_10_GPIO_Port, Gitter_10_Pin, step);
			break;
		case 11:
			this->newDigit(Gitter_10_GPIO_Port, Gitter_10_Pin,Gitter_11_GPIO_Port, Gitter_11_Pin, step);
			break;
		case 12:
			this->newDigit(Gitter_11_GPIO_Port, Gitter_11_Pin,Gitter_12_GPIO_Port, Gitter_12_Pin, step);
			break;
		case 13:
			this->newDigit(Gitter_12_GPIO_Port, Gitter_12_Pin,Gitter_13_GPIO_Port, Gitter_13_Pin, step);
			break;
		case 14:
			this->newDigit(Gitter_13_GPIO_Port, Gitter_13_Pin,Gitter_14_GPIO_Port, Gitter_14_Pin, step);
			break;
		default:
			this->step = 1;
			break;
	}
}



uint32_t iv27DisplayRight::newDigit(GPIO_TypeDef *GPIOxOff, uint32_t PinMaskOff, GPIO_TypeDef *GPIOxOn, uint32_t PinMaskOn, uint32_t newDigit){
	uint32_t returnValue = 1;
	if (!this->digitActive) {
		LL_GPIO_ResetOutputPin(GPIOxOff, PinMaskOff);
		this->sendNewDigit(this->segmentArray[newDigit-1],newDigit);
		if(checkDigitAck() || simulation){
			LL_GPIO_SetOutputPin(GPIOxOn, PinMaskOn);
		}
		else {
			return 0;
		}
		this->digitActive = 1;
		digitActiveTime.init(usTick);
		returnValue = 2;
	}
	else{
		if (digitActiveTime.task(usTick, 1)) {
			this->digitActive = 0;
			this->step++;
			if(this->step > 14){
				this->step = 1;
			}
			returnValue = 3;
		}
	}
	return returnValue;
}

// Waiting for Ack Pin, with Timeout
uint32_t iv27DisplayRight::checkDigitAck(){
	ackWait.init(usTick);
	while(!LL_GPIO_IsInputPinSet(ACK_GPIO_Port, ACK_Pin)){
	    if(ackWait.task(usTick, 5)) return 0;
	}
	return 1;
}

// First Byte 0x80 ist Checkbit, 0x1x ist Punkt, 0x0X ist das Gitter 1-14
// Second Byte MSB muss 0 sein, der Rest ist das Segment bitweise codiert
void iv27DisplayRight::sendNewDigit(uint32_t segment, uint32_t digitNumber){
	if (digitNumber >= 1 && digitNumber <=14) {
		uint8_t data[2];
		data[0] = 0x80 | (((0x80 &(uint8_t)segment) >> 3) | (0x7F & (uint8_t)digitNumber));
		data[1] = 0x7F & (uint8_t)segment;
		usartSend(USART1, &data[0], 2);
	}
}

