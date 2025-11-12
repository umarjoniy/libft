/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 18:33:13 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/08 18:48:14 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const char	*s1_t;
	const char	*s2_t;

	s1_t = s1;
	s2_t = s2;
	if (n == 0)
		return (0);
	while (n--)
	{
		if (*s1_t != *s2_t)
			return ((unsigned char)*s1_t - (unsigned char)*s2_t);
		s1_t++;
		s2_t++;
	}
	return (0);
}
