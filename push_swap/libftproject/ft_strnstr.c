/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:38:58 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/23 14:55:29 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (big[i] && i < len)
	{
		if (big[i] == little[0])
		{
			while (big[i + j] == little[j] && i + j < len)
			{
				if (little[j + 1] == '\0')
					return ((char *)&big[i]);
				j++;
			}
		}
		i++;
	}
	if (little[0] == '\0')
		return ((char *)big);
	return (NULL);
}

// int	main(void)
// {
// 	const	char tr[]= "bienvenu dans ma ville";
// 	const	char tro[]= "dans";
// 	size_t	le;

// 	le = 15;
// 	printf("%s\n", ft_strnstr(tr, tro, le));
// 	//printf("%s\n", strnstr(tr, tro, le));
// }