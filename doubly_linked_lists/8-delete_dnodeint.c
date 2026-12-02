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
 * delete_dnodeint_at_index - Checks if a character is lowercase
 * @head: Character to check
 * @index: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{

	dlistint_t *cursor;

	if (*head == NULL)
	{
		return (-1);
	}

	cursor = *head;
	cursor = get_dnodeint_at_index(cursor, index);
	if (cursor == NULL)
	{
		return (-1);
	}


	if (cursor->prev != NULL)
	{
		cursor->prev->next = cursor->next;
	}
	else
	{
		*head = cursor->next;
	}

	if (cursor->next != NULL)
	{
		cursor->next->prev = cursor->prev;
	}

	free(cursor);

	return (1);

}
