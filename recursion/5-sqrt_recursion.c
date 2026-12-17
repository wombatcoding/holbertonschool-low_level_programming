#include "main.h"

/**
* binary_sqrt_search - binary searching for the perfect square
* @n: number to solve square root for
* @low: lower boundary of search
* @high: higher boundary of search
*
* Return: natural square root, or -1 if none exists
*/

int binary_sqrt_search(int n, int low, int high)
{
	int mid;

	if (low > high)
		return (-1);

	mid = low + (high - low) / 2;

	if (((long)mid * mid) == n)
		return (mid);

	if (((long)mid * mid) > n)
		return (binary_sqrt_search(n, low, (mid - 1)));

	return (binary_sqrt_search(n, (mid + 1), high));
}

/**
* _sqrt_recursion - returns the natural square root of a number
* @n: number to solve square root for
*
* Return: the value, or -1 for an error
*/

int _sqrt_recursion(int n)
{
	if (n == 0)
		return (0);

	return (binary_sqrt_search(n, 1, n));
}
