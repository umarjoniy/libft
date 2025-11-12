/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 11:52:44 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/30 08:35:50 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*result;
	size_t	counter;
	size_t	size;

	if (s == NULL)
		return (NULL);
	while (start && *s != 0)
	{
		s++;
		start--;
	}
	size = ft_strlen(s);
	counter = 0;
	if (len < size)
		size = len;
	result = malloc(size + 1);
	while (*s != 0 && size--)
		result[counter++] = *s++;
	result[counter] = 0;
	return (result);
}
