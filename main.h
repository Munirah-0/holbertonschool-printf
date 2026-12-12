#ifndef MAIN_H
#define MAIN_H
#include <stdarg.h>

int _printf(const char *format, ...);
int print_string(char *str);
int print_unknown(char c);
int handle_format(const char *format, int *i, va_list args);
int print_number(int n);
#endif /* MAIN_H */
