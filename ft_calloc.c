/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:17:14 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 11:42:35 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*dst;

	if (nmemb != 0 && (nmemb * size) / nmemb != size)
		return (NULL);
	dst = malloc(nmemb * size);
	if (!dst)
		return (NULL);
	ft_bzero(dst, nmemb * size);
	return (dst);
}

/*
int	main(void)
{
	size_t	nmemb = 1;
	size_t	size = 10;
	char	*test;

	test = ft_calloc(nmemb, size);
	test = "qwertyuiop";
	printf("%s", test);
	return (0);
}
*/