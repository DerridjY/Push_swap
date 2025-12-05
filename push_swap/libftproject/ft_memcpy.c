/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 09:27:31 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/23 14:52:40 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*des;
	const unsigned char	*sr;

	des = (unsigned char *)dest;
	sr = (const unsigned char *)src;
	i = 0;
	if (src == NULL && dest == NULL)
		return (NULL);
	while (i < n)
	{
		des[i] = sr[i];
		i++;
	}
	return (des);
}
// int	main(void)
// {
// 	unsigned char *tr;
// 	const unsigned char po[]= "zyxwvutsrqponmlkjihgfedcba";
// 	char *pl;
// 	size_t nb;

// 	tr = "";
// 	nb = 14;

// 	/*pl =ft_memcpy(tr,po,nb);
// 	// printf("%s\n", pl);
// 	// printf("%s\n", (char *)memcpy(tr,po,nb));
// }