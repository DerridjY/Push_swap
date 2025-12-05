/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 09:52:19 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 11:31:09 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	verifandcreate_split(char **tab, t_stack *stack)
{
	int	j;
	int	value;

	j = 0;
	while (tab[j])
	{
		if (is_valid_number(tab[j]) == 0 || in_int_range(tab[j]) == 0)
			return (0);
		value = ft_atoi(tab[j]);
		ft_lstadd_back_ps(&stack->a, ft_lstnew_ps(value));
		stack->size_a++;
		j++;
	}
	return (1);
}

static int	verifandcreate(char *tab, t_stack *stack)
{
	int	value;

	if (is_valid_number(tab) == 0 || in_int_range(tab) == 0)
		return (0);
	value = ft_atoi(tab);
	ft_lstadd_back_ps(&stack->a, ft_lstnew_ps(value));
	stack->size_a++;
	return (1);
}

static int	verifargs(int ac, char **av, t_stack *stack)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!verifandcreate(av[i], stack))
		{
			clear_stack_nodes(stack);
			return (0);
		}
		i++;
	}
	return (1);
}

int	parse_args(int ac, char **av, t_stack *stack)
{
	char	**tab;

	if (ac == 2)
	{
		tab = ft_split(av[1], ' ');
		if (!tab || !tab[0])
		{
			if (tab)
				free_split(tab);
			return (0);
		}
		if (!duplicates(tab) || !verifandcreate_split(tab, stack))
		{
			free_split(tab);
			clear_stack_nodes(stack);
			return (0);
		}
		free_split(tab);
		return (1);
	}
	if (!duplicates_args(ac, av))
		return (0);
	if (!verifargs(ac, av, stack))
		return (0);
	return (1);
}
