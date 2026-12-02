#include <stdlib.h>
#include "hash_tables.h"

/**
 * hash_table_delete - deletes a hash table and frees all its memory
 * @ht: the hash table
 */
void hash_table_delete(hash_table_t *ht)
{
	unsigned long int i;
	hash_node_t *tmp = NULL;
	hash_node_t *nextnode = NULL;

	if (ht == NULL)
		return;

	for (i = 0; i < ht->size; i++)
	{
		tmp = ht->array[i];

		while (tmp != NULL)
		{
			nextnode = tmp->next;
			free(tmp->value);
			free(tmp->key);
			free(tmp);
			tmp = nextnode;
		}
	}
	free(ht->array);
	free(ht);
}
