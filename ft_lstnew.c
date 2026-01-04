/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*lstnew;

	lstnew = (t_list *)malloc(sizeof(t_list));
	if (!lstnew)
		return (NULL);
	lstnew->content = content;
	lstnew->next = NULL;
	return (lstnew);
}

/* #include <stdio.h>

int main(void)
{
    char    *str1 = "monkey";
    char    *str2 = "donkey";

    t_list  *node1;
    t_list  *node2;

    node1 = ft_lstnew(str1);
    node2 = ft_lstnew(str2);

    // LINK node1 TO node2
    node1->next = node2;

    // Test the linked list
    printf("Node1 content: %s\n", (char *)node1->content);
    printf("Node2 content: %s\n", (char *)node1->next->content);

    // Cleanup
    free(node1);
    free(node2);

    return 0;
} */