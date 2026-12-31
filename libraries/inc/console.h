/*
 * console.h , from https://pomad.fr/index.php/tutorials/stm32/uart_printf
 *
 *  Created on: Dec 31, 2026
 *      Author: pif
 */

#ifndef CONSOLE_H_
#define CONSOLE_H_

#include "stm32f0xx.h"

/*
 * BSP_Console_Init()
 * USART2 @ 115200 Full Duplex
 * 1 start - 8-bit - 1 stop
 * TX -> PA2 (AF1)
 * RX -> PA3 (AF1)
 */
void BSP_Console_Init(void);

void BSP_Console_Putchar(int c);

#endif /* CONSOLE_H_ */
