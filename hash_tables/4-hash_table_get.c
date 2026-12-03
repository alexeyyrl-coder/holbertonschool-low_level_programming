#include "hash_tables.h"

/**
 * hash_table_get - Checks if a character is lowercase
 * @ht: Character to check
 * @key: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

char *hash_table_get(const hash_table_t *ht, const char *key)
{
	hash_node_t *cursor;
	unsigned long int index;

	if (!ht || !key || *key == '\0' || !ht->array || ht->size == 0)
	{
		return (NULL);
	}

	index = key_index((const unsigned char *)key, ht->size);

	for (cursor = ht->array[index]; cursor != NULL; cursor = cursor->next)
	{
		if (strcmp(key, cursor->key) == 0)
		{
			return (cursor->value);
		}
	}

	return (NULL);
}
