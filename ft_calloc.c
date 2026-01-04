/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdint.h>

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;
	size_t	total;

	if (size != 0 && count > SIZE_MAX / size)
		return (NULL);
	total = count * size;
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total);
	return (ptr);
}

/* #include <stdio.h>   // for printf

int main(void)
{
    size_t  count = 5;
    size_t  size = sizeof(int);
    int     *arr;
    size_t  i;

    arr = ft_calloc(count, size);
    if (!arr)
    {
        printf("ft_calloc returned NULL\n");
        return (1);
    }

    // Check that all values are 0
    printf("Initial values (should all be 0):\n");
    i = 0;
    while (i < count)
    {
        printf("arr[%zu] = %d\n", i, arr[i]);
        i++;
    }

    // Write into the memory to ensure it works
    i = 0;
    while (i < count)
    {
        arr[i] = (int)(i + 1);
        i++;
    }

    printf("\nAfter writing values 1..5:\n");
    i = 0;
    while (i < count)
    {
        printf("arr[%zu] = %d\n", i, arr[i]);
        i++;
    }

    free(arr);
    return (0);
} */