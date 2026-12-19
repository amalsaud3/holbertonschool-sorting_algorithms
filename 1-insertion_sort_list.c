#include "sort.h"

/**
 * swap_nodes - swaps a node with the node before it
 * @list: pointer to the head of the list
 * @node: the node to move one step back
 */
void swap_nodes(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;
	if (node->next)
		node->next->prev = prev;
	node->prev = prev->prev;
	node->next = prev;
	if (prev->prev)
		prev->prev->next = node;
	else
		*list = node;
	prev->prev = node;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 *                       in ascending order using Insertion sort
 * @list: pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current)
	{
		next = current->next;
		while (current->prev && current->prev->n > current->n)
		{
			swap_nodes(list, current);
			print_list(*list);
		}
		current = next;
	}
}
