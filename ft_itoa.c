/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 14:13:11 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 11:42:59 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_size(int n)
{
	int	i;

	i = (n <= 0);
	while (n)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	int			i;
	long		a;
	char		*dst;

	a = n;
	i = ft_size(n);
	dst = malloc(sizeof(char) * (i + 1));
	if (dst == NULL)
		return (NULL);
	dst[i--] = '\0';
	if (a == 0)
		dst[0] = '0';
	if (a < 0)
	{
		dst[0] = '-';
		a = -a;
	}
	while (a > 0)
	{
		dst[i--] = (a % 10) + '0';
		a /= 10;
	}
	return (dst);
}

/*
int	main(void)
{
	int	n;

	n = -1234567;
	printf("%s", ft_itoa(n));
	return (0);
}
*/