/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 17:18:14 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/30 08:35:11 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char			*d;
	const unsigned char		*s;
	const unsigned char		*lasts;
	unsigned char			*lastd;

	if (n == 0)
		return (dest);
	s = src;
	d = dest;
	if (d < s)
		while (n--)
			*d++ = *s++;
	else
	{
		lasts = s + (n - 1);
		lastd = d + (n - 1);
		while (n--)
			*lastd-- = *lasts--;
	}
	return (dest);
}

/*#include <stdio.h>
#include <string.h>
int	main()
{
	char source[30] = "1234567890ABCDEFGHIJ";
	char dest[30];
	ft_memmove(dest, source, 10);
	dest[10] = '\0';
	printf("%s\n", dest);
	char lest[30];
	memmove(lest, source, 10);
	lest[10] = '\0';
	printf("%s\n", lest);
}*/
