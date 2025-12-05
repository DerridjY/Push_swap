/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:03:41 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:45:05 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap(t_stack *stack, char pile)
{
	t_node	*first;
	t_node	*second;
	t_node	**head;

	if (!stack)
		return ;
	if (pile == 'a')
		head = &stack->a;
	else if (pile == 'b')
		head = &stack->b;
	else
		return ;
	if (!*head || !(*head)->next)
		return ;
	first = *head;
	second = (*head)->next;
	first->next = second->next;
	second->next = first;
	*head = second;
}

void	sa(t_stack *stack)
{
	swap(stack, 'a');
	write(1, "sa\n", 3);
}

void	sb(t_stack *stack)
{
	swap(stack, 'b');
	write(1, "sb\n", 3);
}

void	ss(t_stack *stack)
{
	swap(stack, 'a');
	swap(stack, 'b');
	write(1, "ss\n", 3);
}
