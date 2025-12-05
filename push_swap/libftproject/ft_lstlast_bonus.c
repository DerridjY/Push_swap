/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 16:41:02 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/22 10:45:11 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}
// int	main(void)
// {
// 	t_list *node1;

// 	node1 = ft_lstnew("salut");
// 	ft_lstadd_back(&node1, ft_lstnew("salut"));
// 	ft_lstadd_back(&node1, ft_lstnew("salud"));
// 	ft_lstadd_back(&node1, ft_lstnew("salddud"));

// 	t_list *tmp = ft_lstlast(node1);
// 	printf("%s\n",(char *)tmp->content);
// 	return(0);
// }