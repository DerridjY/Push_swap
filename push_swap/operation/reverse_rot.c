/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rot.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:03:50 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:47:06 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotate(t_stack *stack, char pile)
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
	while (tmp->next->next != NULL)
		tmp = tmp->next;
	last = tmp->next;
	tmp->next = NULL;
	last->next = head;
	if (pile == 'a')
		stack->a = last;
	else
		stack->b = last;
}

void	rra(t_stack *stack)
{
	reverse_rotate(stack, 'a');
	write(1, "rra\n", 4);
}

void	rrb(t_stack *stack)
{
	reverse_rotate(stack, 'b');
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *stack)
{
	reverse_rotate(stack, 'a');
	reverse_rotate(stack, 'b');
	write(1, "rrr\n", 4);
}
