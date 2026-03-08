/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 16:21:49 by martin            #+#    #+#             */
/*   Updated: 2025/11/03 11:42:27 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	sign(const char *str, int i, int *neg)
{
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			*neg = -1;
		i++;
	}
	return (i);
}

int	ft_atoi(const char *nptr)
{
	int			i;
	int			neg;
	long long	s;

	i = 0;
	neg = 1;
	s = 0;
	while (nptr[i] == ' ' || nptr[i] == '\t' || nptr[i] == '\n'
		|| nptr[i] == '\v' || nptr[i] == '\f' || nptr[i] == '\r')
		i++;
	i = sign(nptr, i, &neg);
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		s = (s * 10) + (nptr[i] - '0');
		i++;
	}
	return (s * neg);
}

/*
int main(int argc, char ** argv)
{
	if (argc == 2)
		printf("%d", ft_atoi(argv[1]));
	return (0);
}*/