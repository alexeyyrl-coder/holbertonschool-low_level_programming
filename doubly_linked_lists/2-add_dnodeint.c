#include "lists.h"

/**
 * add_dnodeint - Checks if a character is lowercase
 * @head: double pointer
 * @n: counter
 * Return: 1 if lowercase, 0 otherwise
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *nod;

	if (!head)
	{
		return (NULL);
	}

	nod = malloc(sizeof(*nod));
	if (!nod)
	{

		return (NULL);
	}

	nod->n = n;
	nod->next = *head;
	nod->prev = NULL;
	if (*head != NULL)
	{
		(*head)->prev = nod;
	}
	*head = nod;
	return (nod);

}
