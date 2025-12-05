/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 17:29:37 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:42:39 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	clear_stack(t_stack *stack)
{
	t_node	*hold_addr;

	if (!stack)
		return ;
	while (stack->a != NULL)
	{
		hold_addr = stack->a->next;
		free(stack->a);
		stack->a = hold_addr;
	}
	free(stack);
}

void	clear_stack_nodes(t_stack *stack)
{
	t_node	*hold_addr;

	if (!stack)
		return ;
	while (stack->a != NULL)
	{
		hold_addr = stack->a->next;
		free(stack->a);
		stack->a = hold_addr;
	}
	stack->a = NULL;
	stack->size_a = 0;
}

int	*list_to_tabint(t_node *head)
{
	int	size;
	int	*tab;
	int	i;

	i = 0;
	size = stack_size(head);
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (NULL);
	while (head)
	{
		tab[i] = head->value;
		head = head->next;
		i++;
	}
	return (tab);
}

void	bubble_sort(int *tab, unsigned int size)
{
	unsigned int	i;
	int				temp;

	i = 0;
	while (i < size - 1)
	{
		if (tab[i] > tab[i +1])
		{
			temp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = temp;
			i = 0;
		}
		else
			i++;
	}
}

int	find_index_in_tab(int *tab, unsigned int size, int value)
{
	unsigned int	i;

	i = 0;
	while (i < size)
	{
		if (tab[i] == value)
			return (i);
		i++;
	}
	return (-1);
}
