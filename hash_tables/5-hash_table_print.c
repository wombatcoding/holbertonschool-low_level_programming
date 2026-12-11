#include "hash_tables.h"

/**
* hash_table_print - prints a hash table.
* @ht: the hash table
*/

void hash_table_print(const hash_table_t *ht)
{
	unsigned long int htindex = 0;
	hash_node_t *ndcurrent;
	int firstpair = 1;

	if (ht == NULL)
		return;
	printf("{");
	while (htindex < ht->size)
	{
		ndcurrent = ht->array[htindex];

		while (ndcurrent != NULL)
		{
			if (firstpair == 0)
				printf(", ");

			printf("'%s': '%s'", ndcurrent->key, ndcurrent->value);
			firstpair = 0;

			ndcurrent = ndcurrent->next;
		}
		htindex++;
	}
	printf("}\n");
}
