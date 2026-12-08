#include "lists.h"

/**
* free_dlistint - function to free a doubly linked list of structs
* @head: pointer to first node
*/

void free_dlistint(dlistint_t *head)
{
	dlistint_t *next;

	while (head != NULL)
	{
		next = head->next;
		free(head);
		head = next;
	}
}
