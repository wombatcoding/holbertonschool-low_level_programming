#include "main.h"

/**
* prime_division - recursively tests for prime numbers
* @n: number being tested
* @division: divisor
*
* Return: 1 if prime number, 0 if not
*/

int prime_division(int n, int division)
{
	if (n < 2)
		return (0);

	if ((long)division * division > n)
		return (1);

	if (n % division == 0)
		return (0);

	return (prime_division(n, division + 1));
}

/**
* is_prime_number - determines if n is a prime number
* @n: number to solve for
*
* Return: 1 if n is a prime number, or 0 if not
*/

int is_prime_number(int n)
{
	return (prime_division(n, 2));
}
