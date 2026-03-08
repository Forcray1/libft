/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:30:30 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 11:43:33 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*s2;

	s2 = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (*s2 == (unsigned char)c)
			return ((void *)s2);
		s2++;
		i++;
	}
	return (NULL);
}
// int	main(void)
// {
// 	char	str[] = "testestes1test";
// 	char	c = '1';
// 	size_t	n = 50;
// 	void	*found = ft_memchr(str, c, n);

// 	if (found)
// 	{
// 		printf("%s\n", (char *)found);
// 	}
// 	else
// 		printf("caractère non trouvé.\n");

// 	return (0);
// }