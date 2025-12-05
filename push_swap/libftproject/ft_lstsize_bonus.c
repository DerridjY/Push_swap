/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 15:30:26 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/23 15:10:10 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		len;
	t_list	*list;

	if (!lst)
		return (0);
	list = lst;
	len = 1;
	while (list->next)
	{
		list = list->next;
		len++;
	}
	return (len);
}
// int	main(void)
// {
// 	t_list *node1;
// 	t_list *node2;
// 	t_list *node3;
// 	t_list *lst;
// 	lst = NULL;
// 	node1 = ft_lstnew("salut");
// 	node2 = ft_lstnew("salut");
// 	node3 = ft_lstnew("salut");
// 	ft_lstadd_back(&lst, node1);
// 	ft_lstadd_back(&lst, node2);
// 	ft_lstadd_back(&lst, node3);
// 	int tmp = ft_lstsize(lst);
// 	printf("%d\n",tmp);
// 	return(0);
// }