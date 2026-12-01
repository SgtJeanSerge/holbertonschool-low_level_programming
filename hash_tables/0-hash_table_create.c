#include <stdlib.h>
#include "hash_tables.h"

/**
 * hash_table_create - creates a hash table
 * @size: size of the array
 *
 * Return: pointer to the new hash table, or NULL on failure
 */
hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *newhasht;

	newhasht = malloc(sizeof(hash_table_t));
	if (newhasht == NULL)
		return (NULL);
	newhasht->array = calloc(size, sizeof(hash_node_t *));
	if (newhasht->array == NULL)
	{
		free(newhasht);
		return (NULL);
	}
	newhasht->size = size;
	return (newhasht);
}
