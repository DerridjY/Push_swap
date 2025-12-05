/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_algo_small.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 10:07:27 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:35:36 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_to_pos(t_stack *stack, int pos0)
{
	int	count;

	if (pos0 <= stack->size_a / 2)
	{
		while (pos0-- > 0)
			ra(stack);
	}
	else
	{
		count = stack->size_a - pos0;
		while (count-- > 0)
			rra(stack);
	}
}

void	find_smallest(t_stack *stack, int *pos0, int target)
{
	t_node	*head;

	*pos0 = 0;
	head = stack->a;
	while (head)
	{
		if (head->index == target)
			break ;
		(*pos0)++;
		head = head->next;
	}
}
