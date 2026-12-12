#include "main.h"

/**
 * print_number - Prints an integer
 * @args: Argument list
 *
 * Return: Number of characters printed
 */
int print_number(va_list args)
{
	int n, count, i, j;
	unsigned int num;
	char buffer[12];
	char temp;

	n = va_arg(args, int);
	num = n;
	count = 0;

	if (n < 0)
	{
		num = (unsigned int)(-(n + 1));
		num++;
	}

	do {
		buffer[count] = (num % 10) + '0';
		num /= 10;
		count++;
	} while (num > 0);

	if (n < 0)
		buffer[count++] = '-';

	i = 0;
	j = count - 1;
	while (i < j)
	{
		temp = buffer[i];
		buffer[i] = buffer[j];
		buffer[j] = temp;
		i++;
		j--;
	}

	if (write(1, buffer, count) != count)
		return (-1);

	return (count);
}
