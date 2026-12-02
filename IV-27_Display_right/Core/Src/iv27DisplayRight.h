/*
 * iv27DisplayRight.h
 *
 *  Created on: Nov 29, 2026
 *      Author: Sentry
 */

#ifndef SRC_IV27DISPLAYRIGHT_H_
#define SRC_IV27DISPLAYRIGHT_H_

#include <stdint-gcc.h>

class iv27DisplayRight {

private:
	uint8_t display[14];
	uint8_t displayArray[256];

public:
	iv27DisplayRight();
	void init();
	void run();
};

#endif /* SRC_IV27DISPLAYRIGHT_H_ */
