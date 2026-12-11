#include "hash_tables.h"

/**
* hash_table_get - retrieves a value associated with a key
* @ht: the hash table
* @key: the key
*
* Return: value of the element, or NULL if key absent
*/

char *hash_table_get(const hash_table_t *ht, const char *key)
{
	unsigned long int index;
	hash_node_t *ndcurrent;

	if (ht == NULL || key == NULL || key[0] == '\0')
		return (NULL);
	if (ht->size == 0 || ht->array == NULL)
		return (NULL);

	index = key_index((const unsigned char *)key, ht->size);
	ndcurrent = ht->array[index];

	while (ndcurrent != NULL)
	{
		if (strcmp(ndcurrent->key, key) == 0)
		{
			return (ndcurrent->value);
		}

		ndcurrent = ndcurrent->next;
	}
	return (NULL);
}
