/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 11:19:04 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/22 12:07:07 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*list;

	list = *lst;
	while (*lst)
	{
		list = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = list;
	}
	*lst = NULL;
}
// void	del(void *cont)
// {
// 	free(cont);
// } 
// // int	main(void)
// // {
// // 	t_list *node1;

// // 	node1 = ft_lstnew(ft_strdup("salut"));
// // 	ft_lstadd_back(&node1, ft_lstnew(ft_strdup("bonjou")));

// // 	printf("%s\n",(char *)node1->content);
// // 	ft_lstclear(&node1, del);
// // 	printf("%p\n",node1);

// // 	return(0);
// // }
