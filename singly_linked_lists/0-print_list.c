#include <stdio.h>
#include "lists.h"

/**
* print_list - prints all elements of a linked list of structs
* @h: the head node
*
* Return: the number of nodes
*/

size_t print_list(const list_t *h)
{
	size_t ncount = 0;

	while (h != NULL)
	{
		if (h->str == NULL)
			printf("[0] (nil)\n");
		else
			printf("[%u] %s\n", h->len, h->str);
		ncount++;
		h = h->next;
	}

	return (ncount);
}
