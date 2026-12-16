#include "main.h"

/**
* _strlen_recursion - returns length of string
* @s: pointer to address of first character in string
*
* Return: length of string
*/

int _strlen_recursion(char *s)
{
	if (*s == '\0')
		return (0);

	return (1 + _strlen_recursion(s + 1));
}
