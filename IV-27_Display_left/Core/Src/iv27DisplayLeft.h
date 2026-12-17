/*
 * iv27DisplayRight.h
 *
 *  Created on: Nov 29, 2026
 *      Author: Sentry
 */

#ifndef SRC_IV27DISPLAYLEFT_H_
#define SRC_IV27DISPLAYLEFT_H_

#include <stdint-gcc.h>
#include "crapScheduler.h"

class iv27DisplayLeft {

private:
	uint8_t display[14];
	uint8_t displayArray[256];
	uint8_t segmentArray[14];
	void displayRoutine();
	uint32_t step = 0;
	uint32_t digitActive = 0;
	crapScheduler ackWait;
	crapScheduler digitActiveTime;
	uint32_t displayMode = 1;

public:
	iv27DisplayLeft();
	void init();
	void run(uint32_t timer);
	void displaySupplyV(uint32_t on);
	void newDigit(uint32_t segmente);
};

#endif /* SRC_IV27DISPLAYRIGHT_H_ */
