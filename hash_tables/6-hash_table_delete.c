#include "hash_tables.h"

/**
 * hash_table_delete - Checks if a character is lowercase
 * @ht: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void hash_table_delete(hash_table_t *ht)
{
	hash_node_t *cursor;
	unsigned long int i;
	hash_node_t *tmp;

	if (!ht)
	{
		return;
	}

	for (i = 0; i < ht->size; i++)
	{
		cursor = ht->array[i];
		tmp = cursor;
		while (cursor)
		{
		tmp = cursor->next;
		free(cursor->key);
		free(cursor->value);
		free(cursor);
		cursor = tmp;
		}
	}
	free(ht->array);
	free(ht);

}
