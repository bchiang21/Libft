/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

/* #include <stdio.h>

int main(void)
{
    // Create first 2 nodes
    t_list *a = ft_lstnew("apple");
    t_list *b = ft_lstnew("banana");

    a->next = b;     // link a → b

    // Create new node to add at the back
    t_list *c = ft_lstnew("cherry");

    // Add c to the back of the list
    ft_lstadd_back(&a, c);

    // Traverse and print to verify
    t_list *current = a;
    while (current)
    {
        printf("%s\n", (char *)current->content);
        current = current->next;
    }

    // Also test that ft_lstlast now returns c
    t_list *last = ft_lstlast(a);
    printf("Last node: %s\n", (char *)last->content);

    return (0);
} */