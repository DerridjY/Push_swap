/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 14:26:30 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/18 15:14:28 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] && i < size - 1)
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (ft_strlen((char *)src));
}

// int	main(void)
// {
// 	char tr[]="";
// 	char po[]="aaa";
// 	char tr1[]="";
// 	char po2[]="aaa";
// 	size_t k;
// 	k = 0;
// 	printf("%zu\n", ft_strlcpy(tr, po, k));
// 	printf("%s\n", tr);
// 	printf("%zu\n", strlcpy(tr1, po2, k));
// 	printf("%s\n",tr1);
// }
