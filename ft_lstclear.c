/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = temp;
	}
	*lst = NULL;
}

/* #include <stdio.h>
#include <stdlib.h>

// del function used by ft_lstclear
void del(void *content)
{
    free(content);
}

int main(void)
{
    // Create 3 malloc'd strings
    char *s1 = ft_strdup("apple");
    char *s2 = ft_strdup("banana");
    char *s3 = ft_strdup("cherry");

    // Create 3 nodes
    t_list *a = ft_lstnew(s1);
    t_list *b = ft_lstnew(s2);
    t_list *c = ft_lstnew(s3);

    // Link list a → b → c
    a->next = b;
    b->next = c;

    printf("Before clear: a = %p\n", (void *)a);

    // CLEAR the list
    ft_lstclear(&a, del);

    // After clear, a must become NULL
    if (a == NULL)
        printf("After clear: a is NULL (SUCCESS)\n");
    else
        printf("After clear: a is NOT NULL (FAIL)\n");

    return 0;
} */