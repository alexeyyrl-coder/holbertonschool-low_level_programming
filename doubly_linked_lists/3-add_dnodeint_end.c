#include "lists.h"

/**
 * add_dnodeint_end - Checks if a character is lowercase
 * @head: Character to check
 * @n: counter
 * Return: 1 if lowercase, 0 otherwise
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *nod;
	dlistint_t *cursor;

	if (!head)
	{
		return (NULL);
	}

	nod = malloc(sizeof(*nod));
	if (!nod)
	{

		return (NULL);
	}

	if (*head != NULL)
	{
		for (cursor = *head; cursor->next != NULL; cursor = cursor->next)
		{}
		nod->n = n;
		nod->prev = cursor;
		nod->next = NULL;
		cursor->next = nod;
	}
	else
	{
		nod->n = n;
		nod->prev = NULL;
		nod->next = NULL;
		*head = nod;
	}

	return (nod);

}
