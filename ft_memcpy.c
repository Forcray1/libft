/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 12:40:29 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 11:43:40 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dest2;
	const unsigned char	*src2;

	if (!dest && !src)
		return (NULL);
	dest2 = (unsigned char *)dest;
	src2 = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		*dest2 = *src2;
		dest2++;
		src2++;
		i++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	dest[30];
// 	char	*src = "123456789";

// 	printf("%s\n", src);
// 	ft_memcpy(dest, src, 5);
// 	printf("%s\n", dest);
// 	return (0);
// }