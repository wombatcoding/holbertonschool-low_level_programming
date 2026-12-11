#include "hash_tables.h"

/**
* create_hash_node - creates a new node in the hash table
* @key: the key
* @value: the value
*
* Return: pointer to the new node, or NULL for failure
*/

static hash_node_t *create_hash_node(const char *key, const char *value)
{
	hash_node_t *newnode;

	newnode = malloc(sizeof(hash_node_t));
	if (newnode == NULL)
		return (NULL);

	newnode->key = strdup(key);

	if (newnode->key == NULL)
	{
		free(newnode);
		return (NULL);
	}

	newnode->value = strdup(value);

	if (newnode->value == NULL)
	{
		free(newnode->key);
		free(newnode);
		return (NULL);
	}

	newnode->next = NULL;

	return (newnode);
}

/**
* hash_table_set - adds an element to the hash table.
* @ht: hash table to be updated
* @key: the key.
* @value: value associated with the key
*
* Return: 1 on success, 0 on failure.
*/

int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *ndcurrent;
	char *new_value;
	hash_node_t *newnode;

	if (ht == NULL || key == NULL || key[0] == '\0' || value == NULL)
		return (0);
	if (ht->size == 0 || ht->array == NULL)
		return (0);

	index = key_index((const unsigned char *)key, ht->size);

	ndcurrent = ht->array[index];

	while (ndcurrent != NULL)
	{
		if (strcmp(ndcurrent->key, key) == 0)
		{
			new_value = strdup(value);
			if (new_value == NULL)
				return (0);

			free(ndcurrent->value);

			ndcurrent->value = new_value;
			return (1);
		}

		ndcurrent = ndcurrent->next;
	}

	newnode = create_hash_node(key, value);
	if (newnode == NULL)
		return (0);

	newnode->next = ht->array[index];
	ht->array[index] = newnode;

	return (1);
}
