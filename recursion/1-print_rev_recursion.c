#include "main.h"

/**
 * _print_rev_recursion - prints a string in reverse
 * @str: the string to print
 *
 * Description: prints the characters of @str from the last one
 * to the first one, using recursion. No new line is printed.
 *
 * Return: nothing
 */
void _print_rev_recursion(char *str)
{
	if (*str != '\0')
	{
		_print_rev_recursion(str + 1);
		_putchar(*str);
	}
}
