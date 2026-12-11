#include "hash_tables.h"

/**
* hash_table_delete - deletes a hash table.
* @ht: the hash table
*/

void hash_table_delete(hash_table_t *ht)
{
	unsigned long int htindex = 0;
	hash_node_t *ndcurrent;
	hash_node_t *ndnext;

	if (ht == NULL)
		return;

	while (htindex < ht->size)
	{
		ndcurrent = ht->array[htindex];

		while (ndcurrent != NULL)
		{
			ndnext = ndcurrent->next;
			free(ndcurrent->value);
			free(ndcurrent->key);
			free(ndcurrent);
			ndcurrent = ndnext;
		}

		htindex++;
	}

	free(ht->array);
	free(ht);
}
