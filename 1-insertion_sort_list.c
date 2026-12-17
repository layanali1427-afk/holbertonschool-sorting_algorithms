#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes
 * @list: Pointer to the head of the list
 * @node: Node to move backwards
 */
static void swap_nodes(listint_t **list, listint_t *node)
{
	listint_t *prev;

	prev = node->prev;
	prev->next = node->next;

	if (node->next != NULL)
		node->next->prev = prev;

	node->prev = prev->prev;

	if (prev->prev != NULL)
		prev->prev->next = node;
	else
		*list = node;

	node->next = prev;
	prev->prev = node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list
 * @list: Pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;

		while (current->prev != NULL &&
		       current->prev->n > current->n)
		{
			swap_nodes(list, current);
			print_list(*list);
		}

		current = next;
	}
}
