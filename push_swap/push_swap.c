/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 08:57:58 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 11:34:23 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	doalgo(t_stack *stack)
{
	int	s;

	s = stack->size_a;
	if (s == 2)
		two_numbers(stack);
	else if (s == 3)
		three_numbers(stack);
	else if (s == 4)
		four_numbers(stack);
	else if (s == 5)
		five_numbers(stack);
	else
	{
		ft_chunk(stack);
		ft_sort_b_to_a(stack);
	}
}

static int	sorted_stack(t_stack *stack)
{
	t_node	*head;

	head = stack->a;
	while (head && head->next)
	{
		if (head->value > head->next->value)
			return (0);
		head = head->next;
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_stack	*stack;

	if (ac < 2)
		return (EXIT_FAILURE);
	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (EXIT_FAILURE);
	ft_memset(stack, 0, sizeof(t_stack));
	if (parse_args(ac, av, stack) == 0)
	{
		write(2, "Error\n", 6);
		clear_stack(stack);
		return (0);
	}
	assign_index(stack);
	if (sorted_stack(stack))
	{
		clear_stack(stack);
		return (0);
	}
	doalgo(stack);
	clear_stack(stack);
	return (0);
}
