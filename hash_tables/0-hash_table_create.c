#include "hash_tables.h"

/**
 * hash_table_create - Checks if a character is lowercase
 * @size: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *nod;

	if (size == 0)
	{
		return (NULL);
	}

	*nod = malloc(sizeof(hash_table_t));

	if (!nod)
	{
		return (NULL);
	}

	nod->size = size;

	nod->array = calloc(size, sizeof(hash_node_t *));
	if (!nod->array)
	{
		free(nod);
		return (NULL);
	}

	return (nod);

}
