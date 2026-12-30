/*
 * printf-stdarg.h
 *
 *  Created on: Dec 30, 2026
 *      Author: pif
 */

#ifndef APP_INC_PRINTF_STDARG_H_
#define APP_INC_PRINTF_STDARG_H_

#include <stdarg.h>

int uprintf(const char *format, ...);
int usprintf(char *out, const char *format, ...);

#endif /* APP_INC_PRINTF_STDARG_H_ */
