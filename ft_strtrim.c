/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:58:57 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/31 20:46:05 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include <stdbool.h>
#include "libft.h"

static bool	ft_contains(const char c, const char *str)
{
	while (*str != 0)
		if (*str++ == c)
			return (true);
	return (false);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	char	*result;
	size_t	end;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_contains(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_contains(s1[end - 1], set))
		end--;
	result = malloc(end - start + 1);
	if (!result)
		return (NULL);
	i = 0;
	while (start < end)
	{
		result[i] = s1[start];
		i++;
		start++;
	}
	result[i] = '\0';
	return (result);
}
