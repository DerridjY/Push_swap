/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 08:58:04 by yderridj          #+#    #+#             */
/*   Updated: 2025/12/03 11:36:56 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libftproject/libft.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*a;
	t_node	*b;
	int		size_a;
	int		size_b;
}	t_stack;

int			parse_args(int ac, char **av, t_stack *stack);
char		**ft_split(char const *s, char c);
int			is_valid_number(char *str);
int			in_int_range(char *str);
int			duplicates(char **tab);
int			duplicates_args(int ac, char **av);
long long	ft_atol(char *str);
t_node		*ft_lstnew_ps(int value);
void		ft_lstadd_back_ps(t_node **lst, t_node *new);
t_node		*ft_lstlast_ps(t_node *lst);
void		free_split(char **tab);
void		clear_stack_nodes(t_stack *stack);
void		clear_stack(t_stack *stack);

void		assign_index(t_stack *stack);
void		bubble_sort(int *tab, unsigned int size);
int			*list_to_tabint(t_node *head);
int			find_index_in_tab(int *tab, unsigned int size, int value);
int			stack_size(t_node *head);

void		rotate_to_pos(t_stack *stack, int pos0);
void		find_smallest(t_stack *stack, int *pos0, int target);
void		two_numbers(t_stack *stack);
void		three_numbers(t_stack *stack);
void		four_numbers(t_stack *stack);
void		five_numbers(t_stack *stack);

void		ft_chunk(t_stack *stack);
void		ft_sort_b_to_a(t_stack *stack);

void		pa(t_stack *stack);
void		pb(t_stack *stack);
void		sa(t_stack *stack);
void		sb(t_stack *stack);
void		ss(t_stack *stack);
void		ra(t_stack *stack);
void		rb(t_stack *stack);
void		rr(t_stack *stack);
void		rra(t_stack *stack);
void		rrb(t_stack *stack);
void		rrr(t_stack *stack);

#endif