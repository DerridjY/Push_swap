/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 11:36:16 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:43:41 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	two_numbers(t_stack *stack)
{
	if (stack->a->index > stack->a->next->index)
		sa(stack);
}

void	three_numbers(t_stack *stack)
{
	int	a;
	int	b;
	int	c;

	a = stack->a->index;
	b = stack->a->next->index;
	c = stack->a->next->next->index;
	if (a > b && b < c && a < c)
		sa(stack);
	else if (a > b && b > c)
	{
		sa(stack);
		rra(stack);
	}
	else if (a > b && b < c && a > c)
		ra(stack);
	else if (a < b && b > c && a < c)
	{
		rra(stack);
		sa(stack);
	}
	else if (a < b && b > c && a > c)
		rra(stack);
}

void	four_numbers(t_stack *stack)
{
	int	pos0;

	find_smallest(stack, &pos0, 0);
	rotate_to_pos(stack, pos0);
	pb(stack);
	three_numbers(stack);
	pa(stack);
}

void	five_numbers(t_stack *stack)
{
	int	pos0;

	find_smallest(stack, &pos0, 0);
	rotate_to_pos(stack, pos0);
	pb(stack);
	find_smallest(stack, &pos0, 1);
	rotate_to_pos(stack, pos0);
	pb(stack);
	three_numbers(stack);
	pa(stack);
	pa(stack);
}
