/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 17:30:23 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/21 12:37:56 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free (lst);
}
// void	del(void *cont)
// {
// 	free(cont);
// } 

// int	main(void)
// {
// 	t_list *node1;

// 	node1 = ft_lstnew(ft_strdup("salut"));

// 	printf("%s\n",(char *)node1->content);
// 	ft_lstdelone(node1, del);
// 	printf("%s\n",(char *)node1->content);
// 	return(0);
// }