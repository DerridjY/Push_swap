/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:03:44 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:46:20 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate(t_stack *stack, char pile)
{
	t_node	*head;
	t_node	*last;
	t_node	*tmp;

	if (!stack)
		return ;
	if (pile == 'a')
		head = stack->a;
	if (pile == 'b')
		head = stack->b;
	if (!head || !head->next)
		return ;
	tmp = head;
	while (tmp->next != NULL)
		tmp = tmp->next;
	last = tmp;
	last->next = head;
	if (pile == 'a')
		stack->a = head->next;
	else
		stack->b = head->next;
	head->next = NULL;
}

void	ra(t_stack *stack)
{
	rotate(stack, 'a');
	write(1, "ra\n", 3);
}

void	rb(t_stack *stack)
{
	rotate(stack, 'b');
	write(1, "rb\n", 3);
}

void	rr(t_stack *stack)
{
	rotate(stack, 'a');
	rotate(stack, 'b');
	write(1, "rr\n", 3);
}
