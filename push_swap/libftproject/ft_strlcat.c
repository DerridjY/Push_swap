/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:14:46 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/19 11:43:08 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (dst[i])
	{
		i++;
	}
	if (size <= i)
		return (size + ft_strlen(src));
	while (src[j] && (i + j) < size - 1)
	{
		dst[i + j] = src[j];
		j++;
	}
	if (i + j < size)
		dst[i + j] = '\0';
	return (i + ft_strlen(src));
}
// int	main(void)
// {
// 	char tro[]= "plouf";
// 	char tra[]= "bklop";
// 	size_t lp;

// 	lp = 3;
// 	printf("%zu\n", ft_strlcat(tro, tra, lp));
// 	//printf("%zu\n", strlcat(tro, tra, lp));
// }