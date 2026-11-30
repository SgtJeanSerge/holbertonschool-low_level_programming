#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - inserts a new node at a given position
 * @h: double pointer to the head of the list
 * @idx: index where the new node should be added, starting at 0
 * @n: integer to store in the new node
 *
 * Return: the address of the new node, or NULL if it failed
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *currentnode = *h;
	unsigned int i;
	dlistint_t *newnode;

	if (idx == 0)
		return (add_dnodeint(h, n));
	if (currentnode == NULL)
		return (NULL);
	for (i = 0; i < idx - 1; i++)
	{
		if (currentnode == NULL)
			return (NULL);
		currentnode = currentnode->next;
	}
	if (currentnode == NULL)
		return (NULL);
	if (currentnode->next == NULL)
		return (add_dnodeint_end(h, n));
	newnode = malloc(sizeof(dlistint_t));
	if (newnode == NULL)
		return (NULL);
	newnode->n = n;
	newnode->prev = currentnode;
	newnode->next = currentnode->next;
	newnode->next->prev = newnode;
	currentnode->next = newnode;

	return (newnode);
}
