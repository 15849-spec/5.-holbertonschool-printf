#include "main.h"

/**
 * print_format - Handles format specifiers
 * @spec: Format specifier
 * @args: Argument list
 *
 * Return: Number of characters printed
 */
int print_format(char spec, va_list args)
{
	if (spec == 'c')
		return (print_char(args));
	if (spec == 's')
		return (print_string(args));
	if (spec == 'd' || spec == 'i')
		return (print_number(args));
	if (spec == '%')
		return (write(1, "%", 1));

	write(1, "%", 1);
	return (write(1, &spec, 1) + 1);
}

/**
 * _printf - Produces output according to a format
 * @format: Format string
 *
 * Return: Number of characters printed
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i, count, result;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	i = 0;
	count = 0;

	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			i++;
			result = print_format(format[i], args);
		}
		else
			result = write(1, &format[i], 1);

		if (result == -1)
		{
			va_end(args);
			return (-1);
		}
		count += result;
		i++;
	}

	va_end(args);
	return (count);
}
