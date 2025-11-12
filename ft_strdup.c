/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 12:07:58 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/31 20:46:52 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	size_t	length;
	char	*result;

	if (s == NULL)
		return (NULL);
	length = ft_strlen(s) + 1;
	result = (char *)malloc(length);
	if (result == NULL)
		return (NULL);
	while (length--)
		result[length] = s[length];
	return (result);
}
