#include "lists.h"

/**
* dlistint_len - returns the number of elements in struct dlistint_t list
* @h: head node
*
* Return: number of elements
*/

size_t dlistint_len(const dlistint_t *h)
{
	size_t n_count = 0;

	while (h != NULL)
	{
		n_count++;
		h = h->next;
	}
	return (n_count);
}
