/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 20:53:32 by martin            #+#    #+#             */
/*   Updated: 2025/11/03 11:44:29 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

/*
int main(void)
{
	char *str;

	str = "a ton avis ca fait combien la (c'est sensé etre 52)";
	printf("%s\n", str);
	printf("%ld\n", ft_strlen(str));
	str = "maintenant jsp mais je fais confiance:";
	printf("%s \n", str);
	printf("%ld", ft_strlen(str));
	return (0);
}
*/