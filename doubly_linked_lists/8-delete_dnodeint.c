#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - deletes the node at index of a dlistint_t list
 * @head: double pointer to the head of the list
 * @index: index of the node to delete, starting at 0
 *
 * Return: 1 if it succeeded, -1 if it failed
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *currentnode = *head;
	unsigned int i;

	if (currentnode == NULL)
		return (-1);
	for (i = 0; i < index; i++)
	{
		if (currentnode->next == NULL)
			return (-1);
		currentnode = currentnode->next;
	}
	if (currentnode->prev == NULL && currentnode->next == NULL)
	{
		*head = NULL;
		free(currentnode);
		return (1);
	}
	else if (currentnode->prev == NULL)
	{
		*head = currentnode->next;
		currentnode->next->prev = NULL;
		free(currentnode);
		return (1);
	}
	else if (currentnode->next == NULL)
	{
		currentnode->prev->next = NULL;
		free(currentnode);
		return (1);
	}
	else
	{
		currentnode->prev->next = currentnode->next;
		currentnode->next->prev = currentnode->prev;
		free(currentnode);
		return (1);
	}
}
