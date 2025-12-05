/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 17:02:30 by yderridj          #+#    #+#             */
/*   Updated: 2025/11/24 15:38:45 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*lastr;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	lastr = ft_lstlast(*lst);
	if (lastr == NULL)
		*lst = new;
	lastr->next = new;
}
// int	main(void)
// {
// 	t_list *s;
// 	t_list *lst;
// 	t_list *d;

// 	lst = NULL;
// 	s = ft_lstnew("salut");
// 	d = ft_lstnew("sald");
// 	ft_lstadd_back(&lst, s);
// 	ft_lstadd_front(&lst, d);
// 	t_list *tmp = ft_lstlast(lst);
// 	printf("%s\n",(char *)tmp->content);
// 	return (0);
// }