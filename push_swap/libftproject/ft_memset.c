/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:57:27 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/21 11:24:29 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((char *) s)[i] = c;
		i++;
	}
	return (s);
}
// int	main(void)
// {
// 	char k[]= "55555";
// 	int	d;
// 	size_t nb;

// 	d = 65;
// 	nb = 5;
// 	printf("%s", (char *)ft_memset(k,d,nb));
// 	printf("%s", (char *)memset(k,d,nb));
// }
