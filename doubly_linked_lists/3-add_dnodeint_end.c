#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint_end - adds a new node at the end of a dlistint_t list
 * @head: double pointer to the head of the list
 * @n: integer to store in the new node
 *
 * Return: the address of the new element, or NULL if it failed
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *newnode;
	dlistint_t *last;

	newnode = malloc(sizeof(dlistint_t));
	if (newnode == NULL)
		return (NULL);
	if (*head == NULL)
	{
		newnode->prev = NULL;
		newnode->n = n;
		newnode->next = NULL;
		*head = newnode;
		return (newnode);
	}
	last = *head;
	while (last->next != NULL)
	{
		last = last->next;
	}
	last->next = newnode;
	newnode->n = n;
	newnode->prev = last;
	newnode->next = NULL;
	return (newnode);
}
