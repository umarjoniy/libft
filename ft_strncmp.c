/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 17:38:03 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/16 11:10:44 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	while (n--)
	{
		if (*s1 != *s2 \
|| *s1 == '\0')
			return ((unsigned char)*s1 - (unsigned char)*s2);
		s1++;
		s2++;
	}
	return (0);
}

/*#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int	main(int argc, char **argv)
{
	if (argc != 4)
		return (1);
printf("%d - %d\n", 
ft_strncmp(argv[1],argv[2],
(long unsigned int)atoi(argv[3])), \
strncmp(argv[1],argv[2],
(long unsigned int)atoi(argv[3])));
}*/
