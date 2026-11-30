#include "lists.h"

/**
* list_len - provides the number of elements in a linked list of structs
* @h: the head node
*
* Return: the number of elements
*/

size_t list_len(const list_t *h)
{
	size_t ncount = 0;

	while (h != NULL)
	{
		ncount++;
		h = h->next;
	}

	return (ncount);
}
