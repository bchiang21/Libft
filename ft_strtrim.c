/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	if (s1[0] == '\0')
		return (ft_strdup(""));
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	return (ft_substr(s1, start, end - start));
}

/* #include <stdio.h>
#include <stdlib.h>

static void	run_test(const char *s1, const char *set)
{
	char	*trimmed;

	trimmed = ft_strtrim(s1, set);
	if (!trimmed)
	{
		printf("ft_strtrim(\"%s\", \"%s\") -> NULL\n\n",
			s1 ? s1 : "(null)", set ? set : "(null)");
		return ;
	}
	printf("s1:  \"%s\"\n", s1);
	printf("set: \"%s\"\n", set);
	printf("->   \"%s\"\n\n", trimmed);
	free(trimmed);
}

int	main(void)
{
	// basic spaces
	run_test("   hello   ", " ");

	// single character set
	run_test("---hello---", "-");

	// multiple whitespace characters
	run_test("\t\n  hello world \n\t", " \n\t");

	// trim only from edges
	run_test("xxx42xxx", "x");

	// nothing to trim
	run_test("no-trim", " ");

	// everything gets trimmed
	run_test("aaaa", "a");

	// empty source string
	run_test("", " ");

	// empty set (should return a copy of s1)
	run_test("  hello", "");

	return (0);
} */