/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 10:29:46 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 10:33:16 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_stack *stack)
{
	int				*tab;
	unsigned int	size;
	t_node			*tmp;

	tmp = stack->a;
	tab = list_to_tabint(stack->a);
	size = stack_size(stack->a);
	bubble_sort(tab, size);
	while (tmp)
	{
		tmp->index = find_index_in_tab(tab, size, tmp->value);
		tmp = tmp->next;
	}
	free(tab);
}
