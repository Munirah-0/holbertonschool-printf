#include "main.h"
#include <stdarg.h>
#include <unistd.h>

/**
 * _printf - Produces output according to a format.
 * @format: The character string containing the format.
 *
 * Return: The number of characters printed.
 */
int _printf(const char *format, ...)
{
	char c;
	char *d;
	int i = 0;
	int count = 0;

	va_list args;

	va_start(args, format);


	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] != '%')
		{
			write(1, &format[i], 1);
			count++;
		}
		else if (format[i] == '%' && format[i + 1] == 'c')
		{
			c = va_arg(args, int);
			write(1, &c, 1);
			i++;
			count++;
		}
		else if (format[i] == '%' && format[i + 1] == 's')
		{
			d = va_arg(args, char *);
			count += print_string(d);
			i++;
		}
		else if (format[i] == '%' && format[i + 1] == '%')
		{
			write(1, &format[i], 1);
			count++;
			i++;
		}
	}
	va_end(args);
	return (count);
}
/**
 * print_string - Prints a string.
 * @str: The string to be printed.
 *
 * Return: The number of characters printed.
 */
int print_string(char *str)
{
	int j = 0;
	int count = 0;

	if (str == NULL)
	{
		write(1, "(null)", 6);
		count = 6;
	}
	else
	{
		for (j = 0; str[j] != '\0'; j++)
		{
			write(1, &str[j], 1);
			count++;
		}
	}
	return (count);
}


