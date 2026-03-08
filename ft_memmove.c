/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:55:22 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 12:54:28 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	ft_putstr(char const *s)
// {
// 	int i;

// 	i = 0;
// 	while (s[i] != '\0')
// 	{
// 		write(1, &s[i], 1);
// 		i++;
// 	}
// }

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char			*destt;
	unsigned char			*srcc;

	destt = (unsigned char *)dest;
	srcc = (unsigned char *)src;
	if (destt > srcc && destt < srcc + n)
	{
		destt += n;
		srcc += n;
		while (n--)
			*--destt = *--srcc;
	}
	else
	{
		while (n--)
			*destt++ = *srcc++;
	}
	return (dest);
}

// int	main(void)
// {
// 	size_t	n;
// 	char	dest[30];
// 	char	*src;

// 	n = 0;
// 	src = "123456789 123456789 1234567890";
// 	ft_memmove(dest, src, n);
// 	ft_putstr(dest);
// 	return (0);
// }
