/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:00:38 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/22 13:42:41 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// void	f(void *d)
// {
// 	int 	i = 0;
// 	char *s = d;
// 	char *tmp = "ddfwf";

// 	while (s[i])
// 	{
// 		s[i] = tmp[i];
// 		i++;
// 	}
// }

// int	main(void)
// {
// 	t_list *s;

// 	s = ft_lstnew(ft_strdup("salut"));
// 	ft_lstiter(s, f);
// 	printf("%s\n",(char *)s-> content);
// 	return (0);
// }