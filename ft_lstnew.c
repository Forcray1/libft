/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlorenzo <mlorenzo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 14:36:23 by mlorenzo          #+#    #+#             */
/*   Updated: 2025/11/03 11:43:27 by mlorenzo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	struct s_list	*head;

	head = malloc(sizeof(struct s_list));
	if (head == NULL)
		return (NULL);
	head->content = content;
	head->next = NULL;
	return (head);
}

/*
int	main(void)
{
    char *text = "test";
    t_list *node = ft_lstnew(text);
    if (node == NULL)
        return (1);

    printf("Adresse : %p\n", (void*)node);
    printf("Contenu : %s\n", (char*)node->content);
    printf("next : %p\n", (void*)node->next);

    free(node);
    return (0);
}
*/
