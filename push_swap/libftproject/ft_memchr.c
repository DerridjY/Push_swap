/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 16:09:45 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/19 11:32:58 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		if (str[i] == (unsigned char)c)
		{
			return (&str[i]);
		}
		i++;
	}
	return (NULL);
}
// int	main(void)
// {
// 	const	char tr[]= "coulpe";
// 	int	c;
// 	size_t	nb;

// 	c = 'l';
// 	nb = 5;
// 	printf("%s\n", (const char *)ft_memchr(tr, c, nb));
// 	printf("%s\n", (const char *)memchr(tr, c, nb));
// }