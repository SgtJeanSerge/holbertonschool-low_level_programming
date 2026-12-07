#include "main.h"

/**
 * is_prime_number - checks if an integer is a prime number
 * @n: the number to check
 *
 * Return: 1 if @n is a prime number, otherwise 0
 */
int is_prime_number(int n)
{
	int i = 2;

	if (n <= 1)
		return (0);
	return (is_prime_number_index(n, i));
}

/**
 * is_prime_number_index - checks if a number has a divisor from i to n - 1
 * @n: the number to check
 * @i: the current candidate tested as divisor
 *
 * Return: 1 if no divisor is found (@n is prime), otherwise 0
 */
int is_prime_number_index(int n, int i)
{
	if (i < n)
	{
		if (n % i == 0)
			return (0);
		return (is_prime_number_index(n, i + 1));
	}
	return (1);
}
