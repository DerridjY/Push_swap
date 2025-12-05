/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 10:33:19 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/22 11:43:07 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	char	*str;

	i = 0;
	str = malloc(sizeof(char) * ft_strlen(s)+ 1);
	if (str == NULL)
		return (NULL);
	while (s[i])
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
// int	main(void)
// {
// 	const char to[] = "Bonjour";
// 	char	*str2;

// 	str2 = ft_strdup(to);

// 	printf("%s\n", str2);
// 	free(str2);
// }
// //je creer une nouvelle chaine, que je malloc avec *s.