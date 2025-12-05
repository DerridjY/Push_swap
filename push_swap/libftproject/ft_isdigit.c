/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:16:36 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/15 08:59:33 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
	{
		return (1);
	}
	else
		return (0);
}

//  int	main(void)
// {
// 	int	k;

// 	k = 50;
// 	printf("%d\n", ft_isdigit(k));
//	printf("%d\n", isdigit(k));
// }