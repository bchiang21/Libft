/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 10:29:43 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/02 10:35:30 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*p1;
	unsigned char	*p2;

	p1 = (unsigned char *)s1;
	p2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}

/* #include <string.h>
#include <stdio.h>

int main(void)
{
    char s1[] = "abcdef";
    char s2[] = "abcxef";
    char s3[] = "abcdef";

    int r1;
    int r2;

    // 1. Compare two different strings
    r1 = ft_memcmp(s1, s2, 6);
    r2 = memcmp(s1, s2, 6);
    printf("Test 1 (diff at index 3): ft_memcmp = %d, memcmp = %d\n", r1, r2);

    // 2. Compare identical strings
    r1 = ft_memcmp(s1, s3, 6);
    r2 = memcmp(s1, s3, 6);
    printf("Test 2 (identical): ft_memcmp = %d, memcmp = %d\n", r1, r2);

    // 3. Compare only part of the string
    r1 = ft_memcmp(s1, s2, 3);
    r2 = memcmp(s1, s2, 3);
    printf("Test 3 (first 3 equal): ft_memcmp = %d, memcmp = %d\n", r1, r2);

    // 4. Compare memory with '\0' inside
    char a[] = { 'a', 0, 'c' };
    char b[] = { 'a', 0, 'd' };

    r1 = ft_memcmp(a, b, 3);
    r2 = memcmp(a, b, 3);
    printf("Test 4 (null inside): ft_memcmp = %d, memcmp = %d\n", r1, r2);

    return 0;
} */
