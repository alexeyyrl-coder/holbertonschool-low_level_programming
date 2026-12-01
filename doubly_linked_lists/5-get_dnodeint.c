#include "lists.h"

/**
 * get_dnodeint_at_index - Checks if a character is lowercase
 * @head: Character to check
 * @index: indexosss
 * Return: 1 if lowercase, 0 otherwise
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int counter = 0;
	dlistint_t *cursor;

	for (cursor = head; cursor != NULL; cursor = cursor->next)
	{
		if (counter == index)
		{
			return (cursor);
		}
		counter++;

	}

	return (NULL);
}
