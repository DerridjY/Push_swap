/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 08:59:17 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/15 10:32:26 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	size_t	k;

	i = 0;
	k = '\0';
	while (i < n)
	{
		((char *)s)[i] = k;
		i++;
	}
}
// int	main(void)
// {
// 	char tr[]= "bonjour";
// 	size_t nb;

// 	nb = 3;
// 	ft_bzero(tr, nb);
// 	printf("%s\n", tr);
// }