#include <stdarg.h>
#include <stddef.h>
#include "main.h"

/**
 * print_unsigned - prints an unsigned int in decimal
 * @n: the value to print
 *
 * Return: number of characters printed
 */
static int print_unsigned(unsigned int n)
{
	int count = 0;

	if (n / 10)
		count += print_unsigned(n / 10);
	_putchar('0' + (n % 10));
	return (count + 1);
}

/**
 * print_int - prints a signed int in decimal
 * @n: the value to print
 *
 * Return: number of characters printed
 */
static int print_int(int n)
{
	int count = 0;
	unsigned int num;

	if (n < 0)
	{
		_putchar('-');
		count++;
		num = -(unsigned int)n;
	}
	else
		num = n;

	return (count + print_unsigned(num));
}

/**
 * print_string - prints a string, or "(null)" if it is NULL
 * @s: the string to print
 *
 * Return: number of characters printed
 */
static int print_string(char *s)
{
	int count = 0;

	if (s == NULL)
		s = "(null)";
	while (s[count])
	{
		_putchar(s[count]);
		count++;
	}
	return (count);
}

/**
 * _printf - produces output according to a format
 * @format: character string containing the format
 *
 * Return: number of characters printed, or -1 if format is NULL
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1] != '\0')
		{
			i++;
			if (format[i] == 'c')
			{
				_putchar((char)va_arg(args, int));
				count++;
			}
			else if (format[i] == 's')
				count += print_string(va_arg(args, char *));
			else if (format[i] == '%')
			{
				_putchar('%');
				count++;
			}
			else if (format[i] == 'd' || format[i] == 'i')
				count += print_int(va_arg(args, int));
			else
			{
				_putchar('%');
				_putchar(format[i]);
				count += 2;
			}
		}
		else
		{
			_putchar(format[i]);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
