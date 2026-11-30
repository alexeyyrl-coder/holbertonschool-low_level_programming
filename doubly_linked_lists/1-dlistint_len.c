#include "lists.h"

/**
 * print_dlistint - Checks if a character is lowercase
 * @h: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

size_t dlistint_len(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		h = h->next;
		count++;
	}

	return (count);

}
