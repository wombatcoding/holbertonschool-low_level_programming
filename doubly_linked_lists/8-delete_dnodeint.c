#include "lists.h"

/**
* delete_dnodeint_at_index - deletes the node at a specific index
* @head: pointer to a pointer to the first node
* @index: index to the node to be deleted. Index starts at 0
*
* Return: 1 if successful, -1 for failure.
*/

int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	unsigned int count = 0;
	dlistint_t *current;

	if (head == NULL)
		return (-1);

	current = *head;

	while (current != NULL && count < index)
	{
		current = current->next;
		count++;
	}

	if (current == NULL)
		return (-1);

	if (current->prev != NULL)
		current->prev->next = current->next;
	else
		*head = current->next;

	if (current->next != NULL)
		current->next->prev = current->prev;

	free(current);

	return (1);
}
