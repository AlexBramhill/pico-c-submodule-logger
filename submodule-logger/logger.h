#ifndef LOGGER_H
#define LOGGER_H

#include <stdio.h>
#include "pico/stdlib.h"

void log_debug(const char *format, ...);
void log_info(const char *format, ...);
void log_warn(const char *format, ...);
void log_error(const char *format, ...);

#endif
