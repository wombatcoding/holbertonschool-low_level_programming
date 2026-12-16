#include "main.h"

/**
* _pow_recursion - returns the value of x raised to the power of y
* @x: integer to be raised to the power of y
* @y: the power to which x is raised
*
* Return: the value, or -1 for an error
*/

int _pow_recursion(int x, int y)
{
	if (y < 0)
		return (-1);

	if (y == 0)
		return (1);

	return (x * _pow_recursion(x, y - 1));
}
