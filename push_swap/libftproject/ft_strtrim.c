/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 16:18:50 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/23 14:55:48 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	setn(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
		{
			return (1);
		}
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		k;
	char	*tr;

	i = 0;
	k = 0;
	if (s1 == NULL && set == NULL)
		return (NULL);
	while (s1[i] && setn(s1[i], set) == 1)
		i++;
	j = ft_strlen(s1) - 1;
	while (s1[j] && setn(s1[j], set) == 1 && j >= i)
		j--;
	tr = malloc(sizeof(char) * ((j - i) + 2));
	if (tr == NULL)
		return (NULL);
	while (i <= j)
	{
		tr[k] = s1[i];
		k++;
		i++;
	}
	tr[k] = '\0';
	return (tr);
}
//  int	main(void)
// {
// 	char	plo[] = "//leop//";
// 	char	set[] = "/";
// 	char	*tro;
// 	tro = ft_strtrim(plo,set);
// 	printf("%s\n", tro);
// 	printf("%zu\n", ft_strlen(plo));
// 	free(tro);
// 	return (0);
// }