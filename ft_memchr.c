/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 18:14:08 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/15 12:30:33 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*text;

	text = s;
	while (n--)
		if (*text++ == (unsigned char)c)
			return ((char *)--text);
	return (NULL);
}

/*#include <string.h>
#include <stdio.h>
int	main()
{
	char s1[50] = "Hello World!";
	printf("%s - %s\n", (char *)ft_memchr(s1,'d', 11),
	\ (char *)memchr(s1,'d',11));
}*/
