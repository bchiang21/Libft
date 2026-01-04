/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchiang <bchiang@student.42singapore.sg>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:54:24 by bchiang           #+#    #+#             */
/*   Updated: 2025/12/01 17:59:06 by bchiang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*temp;

	len = ft_strlen(s) + 1;
	temp = malloc(len);
	if (!temp)
		return (NULL);
	ft_memcpy(temp, s, len);
	return (temp);
}
