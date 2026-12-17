/*
 * crapScheduler.h
 *
 *  Created on: Apr 29, 2025
 *      Author: Sentry
 */

#ifndef SRC_CRAPSCHEDULER_H_
#define SRC_CRAPSCHEDULER_H_
#include <stdint.h>
#include "main.h"

class crapScheduler {
private:
	uint32_t lastCall = 0;
public:
	crapScheduler() {
	}
	uint32_t task(uint32_t actualTime, uint32_t taskIntervall){
		if(actualTime - this->lastCall > taskIntervall){
			this->lastCall = actualTime;
			return 1;
		}
		return 0;
	}
	void init(uint32_t actualTime){
			this->lastCall = actualTime;
		}
};

static inline void crapDelay(uint32_t (*getTick)(void), uint32_t delayTicks){
    uint32_t start = getTick();
    while ((getTick() - start) <= delayTicks);
}

static inline void delayUs(uint32_t us)
{
    uint32_t start = TIM1->CNT;
    while (((TIM1->CNT + 100 - start) % 100) < us) { }
}


#endif /* SRC_CRAPSCHEDULER_H_ */
