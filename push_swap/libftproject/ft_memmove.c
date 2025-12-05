/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:19:08 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/18 14:15:30 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*des;
	unsigned char	*sr;

	i = n - 1;
	des = (unsigned char *)dest;
	sr = (unsigned char *)src;
	if ((dest == NULL && src == NULL))
		return (NULL);
	if (n == 0)
		return (des);
	if (des < sr)
	{
		ft_memcpy (dest, src, n);
	}
	else
	{
		while (i > 0)
		{
			des[i] = sr[i];
			i--;
		}
		des[0] = sr[0];
	}
	return (des);
}
// int	main(void)
// {
// 	char tr[]= "dwdad";
// 	const char po[]= "dasdas";
// 	size_t nb;

// 	nb = 0;

// 	printf("%s\n", (char *)ft_memmove(tr,po,nb));
// 	printf("%s\n", (char *)memmove(tr,po,nb));
// }