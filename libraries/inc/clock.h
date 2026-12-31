/*
 * from https://pomad.fr/tutorials/stm32_2026/clock_settings
 * Function to set clock to 48MHz
 * Todo : adapt it to set to some predefined clocks, for CPU and timers
 *
 *  Created on: Dec 31, 2026
 *      Author: pif
 */

#ifndef BSP_INC_CLOCK_H_
#define BSP_INC_CLOCK_H_

#include "stm32f0xx.h"

void SystemClock_Config();


#endif /* BSP_INC_CLOCK_H_ */
