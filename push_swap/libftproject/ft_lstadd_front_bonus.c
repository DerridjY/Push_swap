/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:54:09 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/22 12:33:55 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
// int	main(void)
// {
// 	t_list *s;
// 	t_list *lst;
// 	t_list *d;

// 	lst = NULL;
// 	s = ft_lstnew("salut");
// 	d = ft_lstnew("sald");
// 	ft_lstadd_front(&lst, s);
// 	ft_lstadd_front(&lst, d);
// 	t_list *tmp = ft_lstlast(lst);
// 	printf("%s\n",(char *)tmp->content);
// 	return (0);
// }