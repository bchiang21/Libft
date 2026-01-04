/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 10:29:43 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/02 10:35:30 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = (int)ft_strlen(s);
	if ((char)c == '\0')
		return ((char *)&s[i]);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}

/* #include <stdio.h>

int	main(void)
{
	char	str[] = "chicken";
	char	*result;

	// Test 1: character exists
	result = ft_strrchr(str, 'c');
	if (result)
		printf("Last 'c' found at: %s\n", result);
	else
		printf("'c' not found\n");

	// Test 2: character does not exist
	result = ft_strrchr(str, 'z');
	if (result)
		printf("Found 'z': %s\n", result);
	else
		printf("'z' not found\n");

	// Test 3: find null terminator
	result = ft_strrchr(str, '\0');
	printf("Null terminator pointer gives: \"%s\"\n", result);

	return (0);
} */