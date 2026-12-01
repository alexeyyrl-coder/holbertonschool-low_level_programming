#include "lists.h"

/**
 * sum_dlistint - Checks if a character is lowercase
 * @head: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */
int sum_dlistint(dlistint_t *head)
{
	int sumsum = 0;

	if (!head)
	{
		return (sumsum);
	}


	sumsum += head->n;

	if (head->next != NULL)
	{
		head = head->next;
		return (sum_dlistint(head) + sumsum);
	}
	return (sumsum);

}
