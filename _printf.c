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
	int i = 0;
	int count = 0;
	int printed = 0;

	va_list args;

	if (format == NULL)
		return (-1);
	va_start(args, format);

	for (i = 0; format[i] != '\0'; i++)
	{
		printed = handle_format(format, &i, args);
		if (printed == -1)
		{
			va_end(args);
			return (-1);
		}
		count += printed;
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

/**
 * print_unknown - Prints an unknown format specifier.
 * @c: The character following the percent sign.
 *
 * Return: Number of characters printed.
 */
int print_unknown(char c)
{
	write(1, "%", 1);
	write(1, &c, 1);
	return (2);
}
/**
 * handle_format - Handles format specifiers.
 * @format: The format string.
 * @i: Pointer to the current index.
 * @args: The variadic arguments.
 *
 * Return: Number of characters printed.
 */
int handle_format(const char *format, int *i, va_list args)
{
	char c;
	char *d;

	if (format[*i] != '%')
	{
		write(1, &format[*i], 1);
		return (1);
	}
	else if (format[*i + 1] == 'c')
	{
		c = va_arg(args, int);
		write(1, &c, 1);
		(*i)++;
		return (1);
	}
	else if (format[*i + 1] == 's')
	{
		d = va_arg(args, char *);
		(*i)++;
		return (print_string(d));
	}
	else if (format[*i + 1] == '%')
	{
		write(1, "%", 1);
		(*i)++;
		return (1);
	}
	else if (format[*i + 1] == 'd' || format[*i + 1] == 'i')
	{
		(*i)++;
		return (print_number(va_arg(args, int)));
	}
	else if (format[*i + 1] != '\0')
	{
		(*i)++;
		return (print_unknown(format[*i]));
	}
	return (-1);
}
