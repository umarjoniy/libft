/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 19:09:43 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/16 10:19:05 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	const char	*big_t;
	const char	*little_t;
	size_t		len_t;

	if (*little == '\0')
		return ((char *)big);
	while (len && *big != '\0')
	{
		big_t = big;
		little_t = little;
		len_t = len--;
		while (*big_t != '\0' && len_t--)
		{
			if (*big_t++ - *little_t++ != 0)
				break ;
			else if (*little_t == '\0')
				return ((char *)big);
		}
		big++;
	}
	return (NULL);
}

/*#include <stdio.h>
#include <bsd/string.h>
int	main()
{
	char big[50] = "abc";
	char little[50] = "ab";
	int length = 1;
	printf("%s\n%s\n---\n\n",ft_strnstr
(big, little, length),\
	 strnstr(big,little,length));
}*/
