#include "hash_tables.h"

/**
* hash_djb2 - converts str into unsigned integer
* @str: string to be converted to hash
*
* Return: hash as unsigned integer
*/

unsigned long int hash_djb2(const unsigned char *str)
{
	unsigned long int hash;
	int c;

	hash = 5381;
	while ((c = *str++))
	{
		hash = ((hash << 5) + hash) + c;
	}
	return (hash);
}
