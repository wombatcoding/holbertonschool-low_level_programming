#include "main.h"

/**
* factorial - returns the factorial of a given number
* @n: number to be factorialised
*
* Return: the factorial, or -1 for an error
*/

int factorial(int n)
{
	if (n < 0)
		return (-1);

	if (n == 0)
		return (1);

	return (n * factorial(n - 1));
}
