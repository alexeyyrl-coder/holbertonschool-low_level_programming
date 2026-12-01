#include "lists.h"

/**
 * free_dlistint - Checks if a character is lowercase
 * @head: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */
void free_dlistint(dlistint_t *head)
{

	dlistint_t *cusor;

	while (head)
	{

		cusor = head->next;
		free(head);
		head = cusor;

	}

}
