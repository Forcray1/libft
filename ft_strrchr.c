/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 09:59:00 by martin            #+#    #+#             */
/*   Updated: 2025/11/03 11:44:50 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*last;

	last = NULL;
	while (*s)
	{
		if ((unsigned char)*s == (unsigned char)c)
			last = (char *)s;
		s++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)s);
	return (last);
}

/*
int main()
{
	printf("%s\n", ft_strrchr("hello", 'l'));   // → "lo"
	printf("%s\n", ft_strrchr("hello", 'o'));   // → "o"
	printf("%s\n", ft_strrchr("hello", 'x'));   // → (null)
	printf("%s\n", ft_strrchr("hello", '\0'));  // → ""
	printf("%s\n", ft_strrchr("", '\0'));       // → ""
	printf("%s\n", ft_strrchr("", 'a'));        // → (null)
}
*/