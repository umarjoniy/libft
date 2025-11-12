/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 11:14:34 by umansurj          #+#    #+#             */
/*   Updated: 2025/09/26 12:00:41 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (n-- > 0)
		*ptr++ = '\0';
}

/*#include <string.h>
#include <stdio.h>
int	main()
{
	char test[50] = "12345678901234567890";
	ft_bzero(test+5, 5);	
	printf("%s\n",test);
	char lest[50] = "12345678901234567890";
	bzero(lest+5, 5);	
	printf("%s\n",lest);	
}*/
