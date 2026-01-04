/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	*make_word(char const *s, int start, int len)
{
	char	*word;
	int		i;

	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[start + i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_all(char **arr, int k)
{
	while (k >= 0)
	{
		free(arr[k]);
		k--;
	}
	free(arr);
}

static int	fill_result(char const *s, char c, char **result)
{
	int	i;
	int	k;
	int	start;

	i = 0;
	k = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		result[k] = make_word(s, start, i - start);
		if (!result[k])
		{
			free_all(result, k - 1);
			return (0);
		}
		k++;
	}
	result[k] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		words;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	result = (char **)malloc(sizeof(char *) * (words + 1));
	if (!result)
		return (NULL);
	if (!fill_result(s, c, result))
		return (NULL);
	return (result);
}

/* #include <stdio.h>
#include <stdlib.h>

static void	print_split(char **tab)
{
	int	i;

	if (!tab)
	{
		printf("ft_split returned NULL\n");
		return ;
	}
	i = 0;
	while (tab[i])
	{
		printf("word[%d] = \"%s\"\n", i, tab[i]);
		i++;
	}
}

static void	free_split(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	main(void)
{
	char	**result;

	// 1. Basic test
	printf("=== Test 1: \"cat dog duck\" (delimiter: ' ') ===\n");
	result = ft_split("cat dog duck", ' ');
	print_split(result);
	free_split(result);

	// 2. Multiple spaces
	printf("\n=== Test 2: \"  cat   dog duck  \" (delimiter: ' ') ===\n");
	result = ft_split("  cat   dog duck  ", ' ');
	print_split(result);
	free_split(result);

	// 3. Only delimiter
	printf("\n=== Test 3: \"|||\" (delimiter: '|') ===\n");
	result = ft_split("|||", '|');
	print_split(result);
	free_split(result);

	// 4. Empty string
	printf("\n=== Test 4: \"\" (empty string) ===\n");
	result = ft_split("", ' ');
	print_split(result);
	free_split(result);

	// 5. No delimiter in string
	printf("\n=== Test 5: \"chicken\" (delimiter: ' ') ===\n");
	result = ft_split("chicken", ' ');
	print_split(result);
	free_split(result);

	return (0);
} */
