/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 16:16:03 by umansurj          #+#    #+#             */
/*   Updated: 2025/11/01 12:13:04 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"
#include <limits.h>

void	*ft_calloc(size_t n, size_t size)
{
	char	*ptr;
	size_t	length;

	if (size == 0 || n == 0)
		return (malloc(0));
	if (size != 0 && INT_MAX / size < n)
		return (NULL);
	length = n * size;
	ptr = malloc(length);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, length);
	return (ptr);
}
