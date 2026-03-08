/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 15:52:31 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 11:44:35 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// static char	toupperp(unsigned int i, char c)
// {
// 	(void)i;
// 	if (c >= 'a' && c <= 'z')
// 		c -= 32;
// 	return (c);
// }

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		a;
	int		i;
	char	*p;

	a = ft_strlen((char *)s);
	i = 0;
	if (s == NULL)
		return (NULL);
	p = malloc(sizeof(char) * (a + 1));
	if (p == NULL)
		return (NULL);
	p[a] = '\0';
	while (s[i] != '\0')
	{
		p[i] = (*f)(i, s[i]);
		i++;
	}
	return (p);
}

// int	main(void)
// {
// 	char	*str = "blablabla";
// 	char	*result;

// 	result = ft_strmapi(str, toupperp);
// 	printf("Avant : %s\n", str);
// 	printf("Après : %s\n", result);
// 	free(result);
// 	return (0);
// }
