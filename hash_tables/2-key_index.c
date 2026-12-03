#include "hash_tables.h"

/**
 * key_index - Checks if a character is lowercase
 * @key: Character to check
 * @size: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	unsigned long int koukkikz;

	koukkikz = hash_djb2(key);

	koukkikz = koukkikz % size;

	return (koukkikz);
}
