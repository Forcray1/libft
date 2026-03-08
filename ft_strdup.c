/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:04:06 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 11:44:09 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_strcpy(char *dest, const char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strdup(const char *s)
{
	char	*dst;

	dst = malloc(sizeof(char) * (ft_strlen((char *)s) + 1));
	if (!dst)
		return (NULL);
	ft_strcpy(dst, s);
	return (dst);
}

/*
int	main(void)
{
	printf("%s", ft_strdup("123456789  123456789  123456789"));
	return (0);
}
*/