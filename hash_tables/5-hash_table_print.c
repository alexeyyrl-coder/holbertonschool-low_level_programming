#include "hash_tables.h"

/**
 * hash_table_print - Checks if a character is lowercase
 * @ht: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void hash_table_print(const hash_table_t *ht)
{
	hash_node_t *cursor;
	unsigned long int i;
	int flag = 0;

	if (!ht)
	{
		return;
	}


	printf("{");
	for (i = 0; i < ht->size; i++)
	{
		for (cursor = ht->array[i]; cursor != NULL; cursor = cursor->next)
		{

			if (flag == 1)
			{
				printf(", ");
			}
			printf("'%s': ", cursor->key);
			printf("'%s'", cursor->value);
			flag = 1;

		}
	}
	printf("}");
	printf("\n");
}
