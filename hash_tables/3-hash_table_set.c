#include "hash_tables.h"

/**
 * key_key - Checks if a character is lowercase
 * @nod: Character to check
 * @ht: Character to check
 * @key: Character to check
 * @value: chekur
 * Return: 1 if lowercase, 0 otherwise
 */

int key_key(hash_node_t *nod, const char *key, const char *value)
{
	if (!nod)
	{
		return (0);
	}

	nod->key = strdup(key);
	if (!nod->key)
	{
		free(nod);
		return (0);
	}

	nod->value = strdup(value);
	if (!nod->value)
	{
		free(nod->key);
		free(nod);
		return (0);
	}
	return (1);
}

/**
 * cur_ver - Checks if a character is lowercase
 * @h: Character to check
 * @n: Character to check
 * @v: Character to check
 * @k: chekur
 * Return: 1 if lowercase, 0 otherwise
 */

int cur_ver(unsigned long int n, hash_table_t *h, const char *v, const char *k)
{
	hash_node_t *cursor;
	char *tmp;

	for (cursor = h->array[n]; cursor != NULL; cursor = cursor->next)
	{
		if (strcmp(k, cursor->key) == 0)
		{
			tmp = strdup(v);
			if (!tmp)
			{
				return (0);
			}
			free(cursor->value);
			cursor->value = tmp;
			return (1);
		}
	}
	return (-1);
}

/**
 * hash_table_set - Checks if a character is lowercase
 * @ht: Character to check
 * @key: Character to check
 * @value: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	hash_node_t *nod;
	unsigned long int index;
	int fraktur;

	if (!ht || key == NULL || *key == '\0' || value == NULL
		|| ht->array == NULL || ht->size == 0)
	{
		return (0);
	}

	index = key_index((const unsigned char *)key, ht->size);

	fraktur = cur_ver(index, ht, value, key);
	if (fraktur != -1)
	{
		return (fraktur);
	}

	nod = malloc(sizeof(hash_node_t));
	
	fraktur = key_key(nod, key, value);
	if (fraktur == 0)
	{
		return (0);
	}
	

	nod->next = ht->array[index];
	ht->array[index] = nod;
	return (1);

}
