#include "main.h"

/**
 * _sqrt_recursion - returns the natural square root of a number
 * @n: the number to compute the square root of
 *
 * Return: the natural square root of @n,
 * or -1 if @n does not have a natural square root
 */
int _sqrt_recursion(int n)
{
	int i = 1;

	if (n < 0)
		return (-1);
	if (n == 0)
		return (0);
	return (_sqrt_recursion_index(n, i));
}

/**
 * _sqrt_recursion_index - finds the natural square root of a number
 * @n: the number to compute the square root of
 * @i: the current candidate tested as square root
 *
 * Return: the natural square root of @n,
 * or -1 if @n does not have a natural square root
 */
int _sqrt_recursion_index(int n, int i)
{
	if (i * i < n)
		return (_sqrt_recursion_index(n, i + 1));
	else if (i * i > n)
		return (-1);
	else
		return (i);
}
