/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 09:43:59 by martin            #+#    #+#             */
/*   Updated: 2025/11/03 11:44:21 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len_dst;
	size_t	len_src;

	len_dst = ft_strlen(dst);
	len_src = ft_strlen(src);
	i = len_dst;
	j = 0;
	if (size <= len_dst)
		return (size + len_src);
	while (src[j] && i + 1 < size)
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (len_dst + len_src);
}
/*
int main (void)
{
	char *s1 = "test 1 / ";
	char *s2 = "test 2 .";
	char *dest;
	int t;
	int n;
	int i;

	n = 1;
	i = 0;
	t = 5;
	n = n + ft_strlen(s1);
	n = n + ft_strlen(s2);
	dest = malloc(sizeof(char) * (n + 1));
	while (s1[i] != '\0')
	{
		dest[i] = s1[i];
		i++;
	}
	printf("%ld", ft_strlcat(dest, s2, t));
	free (dest);
	return (0);
}
*/