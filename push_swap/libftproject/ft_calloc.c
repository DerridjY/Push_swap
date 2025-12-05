/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 09:35:39 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/22 09:06:18 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	void	*tr;

	i = 0;
	tr = malloc(nmemb * size);
	if (tr == NULL)
		return (NULL);
	if (size == 0)
		return (tr);
	while (i < (nmemb * size))
	{
		((char *)tr)[i] = 0;
		i++;
	}
	return (tr);
}
// int	main(void)
// {
// 	size_t nen;
// 	size_t	size;
// 	void	*tr;
// 	nen = 15;
// 	size = 1;
// 	tr = ft_calloc(nen, size);
// 	printf("%s\n", (char *)tr);
// 	//printf("%s\n", (char *)calloc(nen, size));
// 	free(tr);
// }
