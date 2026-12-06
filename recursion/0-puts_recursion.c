#include "main.h"

/**
 * _puts_recursion - prints a string, followed by a new line
 * @str: the string to print
 *
 * Description: prints the first character of @str, then calls itself
 * on the rest of the string. When the end of the string is reached,
 * prints a new line and stops.
 *
 * Return: nothing
 */
void _puts_recursion(char *str)
{
	if (*str != '\0')
	{
		_putchar(*str);
		_puts_recursion(str + 1);
	}
	else
	{
		_putchar('\n');
		return;
	}
}
