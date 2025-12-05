/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yderridj <yderridj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:24:01 by yderridj          #+#    #+#             */
/*   Updated: 2025/10/19 11:45:49 by yderridj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	countsize(int n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		i++;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long	count;
	char	*str;
	long	nb;

	nb = (long)n;
	count = countsize(nb);
	str = malloc((sizeof (char)) * (count + 1));
	if (str == NULL)
		return (NULL);
	if (nb < 0)
	{
		str[0] = '-';
		nb = nb * -1;
	}
	if (nb == 0)
		str[0] = '0';
	str[count] = '\0';
	while (nb > 0)
	{
		count--;
		str[count] = nb % 10 + '0';
		nb = nb / 10;
	}
	return (str);
}

// int	main(void)
// {
// 	int	n;
// 	char *t;

// 	n = -2147483648;
// 	t = ft_itoa(n);

// 	printf("%s\n", t);
// 	free (t);
// 	return (0);
// }