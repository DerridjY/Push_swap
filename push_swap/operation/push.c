/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:03:47 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:47:40 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_stack *stack, char sorc, char dest)
{
	t_node	**src;
	t_node	**dst;
	t_node	*tmp;

	if (!stack)
		return ;
	if (sorc == 'a')
		src = &stack->a;
	if (sorc == 'b')
		src = &stack->b;
	if (dest == 'a')
		dst = &stack->a;
	if (dest == 'b')
		dst = &stack->b;
	if (!*src)
		return ;
	tmp = *src;
	*src = tmp->next;
	tmp->next = *dst;
	*dst = tmp;
}

void	pa(t_stack *stack)
{
	push(stack, 'b', 'a');
	stack->size_a++;
	stack->size_b--;
	write(1, "pa\n", 3);
}

void	pb(t_stack *stack)
{
	push(stack, 'a', 'b');
	stack->size_a--;
	stack->size_b++;
	write(1, "pb\n", 3);
}
