/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 10:38:06 by umansurj          #+#    #+#             */
/*   Updated: 2025/09/26 11:13:53 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (n-- > 0)
		*ptr++ = c;
	return (s);
}

/*#include <stdio.h>
#include <string.h>
int	main()
{
	char test[50] = "01234567890123456789";
	ft_memset(test,'&', 10);
	printf("%s\n",test);
	char lest[50] = "01234567890123456789";
	memset(lest,'&', 10);
	printf("%s\n", lest);
	return (0);
}*/
