#include "main.h"
#include <unistd.h>

/**
 * print_number - Prints an integer in base 10.
 * @n: The integer to be printed.
 *
 * Return: The number of characters printed.
 */
int print_number(int n)
{
	unsigned int num;
	unsigned int div = 1;
	int count = 0;
	char digit;

	if (n < 0)
	{
		write(1, "-", 1);
		count++;
		num = -(unsigned int)n;
	}
	else
		num = n;

	while (num / div >= 10)
		div *= 10;

	while (div > 0)
	{
		digit = (num / div) % 10 + '0';
		write(1, &digit, 1);
		count++;
		div /= 10;
	}
	return (count);
}
