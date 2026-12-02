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

/**
 * index_loop - Checks if a character is lowercase
 * @hh: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

unsigned int index_loop(dlistint_t *hh)
{
	unsigned int counter = 0;
	dlistint_t *cursor;

	for (cursor = hh; cursor != NULL; cursor = cursor->next)
	{
		counter++;
	}
	return (counter);
}

/**
 * insert_dnodeint_at_index - Checks if a character is lowercase
 * @h: Character to check
 * @idx: the index
 * @n: the int number
 * Return: 1 if lowercase, 0 otherwise
 */

dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *nod, *cursor;


	if (!h || idx > index_loop(*h))
	{
		return (NULL);
	}

	cursor = *h;

	if (idx == 0)
	{
		return (add_dnodeint(h, n));
	}
	else if (idx == index_loop(*h))
	{
		return (add_dnodeint_end(h, n));
	}
	else
	{
		cursor = get_dnodeint_at_index(cursor, idx);
		nod = malloc(sizeof(dlistint_t));
		if (!nod)
		{
			return (NULL);
		}
		nod->n = n;

		nod->next = cursor;

		nod->prev = cursor->prev;
		cursor->prev = nod;
		nod->prev->next = nod;

		return (nod);
	}

}
