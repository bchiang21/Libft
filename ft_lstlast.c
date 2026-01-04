/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/* #include <stdio.h>

int main(void)
{
    // Create 3 nodes
    t_list *a = ft_lstnew("apple");
    t_list *b = ft_lstnew("banana");
    t_list *c = ft_lstnew("cherry");

    // Link the list
    a->next = b;
    b->next = c;
    c->next = NULL;

    // Get last node
    t_list *last = ft_lstlast(a);

    // Print result
    if (last)
        printf("Last node content: %s\n", (char *)last->content);
    else
        printf("List is empty\n");

    return (0);
} */
