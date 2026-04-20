#ifndef STEPPER_H
#define STEPPER_H

#include "led.h"


class Stepper {
public:
	void StepRight(void);
	void StepLeft(void);
	Stepper(unsigned char ucLedPos = 0);
private:
	unsigned char ucLedCtr;
	void Step(enum Step eStep);
	Led MyLed;
};
#endif
