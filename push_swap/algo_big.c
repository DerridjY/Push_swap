/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_big.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 09:45:15 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 11:32:57 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_index_max(t_node *b)
{
	int	index_max;

	index_max = b->index;
	while (b)
	{
		if (b->index > index_max)
		{
			index_max = b->index;
		}
		b = b->next;
	}
	return (index_max);
}

static int	ft_index_position(t_node *b, int index)
{
	int	pos;

	pos = 0;
	while (b)
	{
		if (b->index == index)
		{
			return (pos);
		}
		b = b->next;
		pos++;
	}
	return (-1);
}

void	ft_chunk(t_stack *stack)
{
	int	chunk;
	int	i;

	i = 0;
	if (stack->size_a <= 100)
		chunk = 20;
	else
		chunk = 30;
	while (stack->a)
	{
		if (stack->a->index <= i)
		{
			pb(stack);
			rb(stack);
			i++;
		}
		else if (stack->a->index <= i + chunk)
		{
			pb(stack);
			i++;
		}
		else
			ra(stack);
	}
}

void	ft_sort_b_to_a(t_stack *stack)
{
	int		index;
	int		pos;

	pos = 0;
	index = 0;
	while (stack->size_b > 0)
	{
		index = ft_index_max(stack->b);
		pos = ft_index_position(stack->b, index);
		if (pos <= stack->size_b / 2)
		{
			while (stack->b->index != index)
				rb(stack);
		}
		else
		{
			while (stack->b->index != index)
				rrb(stack);
		}
		pa(stack);
	}
}
