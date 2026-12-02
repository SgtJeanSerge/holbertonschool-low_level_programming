#include <stdio.h>
#include "hash_tables.h"

/**
 * hash_table_print - prints a hash table
 * @ht: the hash table
 *
 * Description: prints key/value pairs in the order of the array,
 * then of each list. Prints nothing if ht is NULL.
 */
void hash_table_print(const hash_table_t *ht)
{
	unsigned long int i;
	hash_node_t *tmp;
	int separateur = 0;

	if (ht == NULL)
		return;

	printf("{");
	for (i = 0; i < ht->size; i++)
	{
		tmp = ht->array[i];

		while (tmp != NULL)
		{
			if (separateur == 1)
				printf(", ");
			printf("'%s': '%s'", tmp->key, tmp->value);
			separateur = 1;
			tmp = tmp->next;
		}
	}
	printf("}\n");
}
