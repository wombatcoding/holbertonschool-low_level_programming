#include <stdlib.h>
#include <string.h>
#include "lists.h"

/**
* add_node - adds a new node at the beginning of a linked list
* @head: pointer to the original head node
* @str: pointer to the string to be duplicated
*
* Return: address of new element, or NULL for failure.
*/

list_t *add_node(list_t **head, const char *str)
{
	list_t *new;
	unsigned int strcount = 0;

	if (head == NULL || str == NULL)
		return (NULL);

	new = malloc(sizeof(list_t));

	if (new == NULL)
		return (NULL);

	while (str[strcount] != '\0')
		strcount++;

	new->str = strdup(str);

	if (new->str == NULL)
	{
		free(new);
		return (NULL);
	}

	new->len = strcount;
	new->next = *head;
	*head = new;

	return (new);
}
