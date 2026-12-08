#include "lists.h"

/**
* insert_dnodeint_at_index - inserts a new node at a given position
* @idx: Index to add node. Index starts at 0.
* @h: pointer to pointer to starting node.
* @n: the integer stored in the new node
*
* Return: address of the new node, or NULL if failed
*/

dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	unsigned int count = 0;
	dlistint_t *current;
	dlistint_t *new;

	if (h == NULL)
		return (NULL);

	if (idx == 0)
		return (add_dnodeint(h, n));

	current = *h;

	while (current != NULL && count < idx)
	{
		current = current->next;
		count++;
	}

	if (count != idx)
		return (NULL);

	if (current == NULL)
		return (add_dnodeint_end(h, n));

	new = malloc(sizeof(dlistint_t));

	if (new == NULL)
		return (NULL);

	new->next = current;
	new->n = n;
	new->prev = current->prev;
	current->prev->next = new;
	current->prev = new;

	return (new);
}
