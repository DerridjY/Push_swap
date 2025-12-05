/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:03:19 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/23 12:00:54 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nlist;
	t_list	*list;
	void	*content;

	if (!lst)
		return (NULL);
	list = NULL;
	while (lst)
	{
		content = f(lst->content);
		nlist = ft_lstnew(content);
		if (!nlist)
		{
			del(content);
			ft_lstclear(&list, del);
			return (NULL);
		}
		ft_lstadd_back(&list, nlist);
		lst = lst->next;
	}
	return (list);
}
// void	*f(void *d)
// {
// 	int 	i = 0;
// 	char *s = d;
// 	char *tmp = "ddfwf";

// 	while (s[i])
// 	{
// 		s[i] = tmp[i];
// 		i++;
// 	}
// 	return (s);
// }
// int	main(void)
// {
// 	t_list *s;
// 	t_list *s1;
// 	t_list *lst;
// 	lst = NULL;
// 	s = ft_lstnew(ft_strdup("salut"));
// 	s1 = ft_lstnew(ft_strdup("salle"));
// 	ft_lstadd_back(&lst, s);
// 	ft_lstadd_back(&lst, s1);
// 	ft_lstmap(lst, f, free);
// 	printf("%s\n",(char *)s-> content);
// 	printf("%s\n",(char *)s1->content);
// 	return (0);
// }