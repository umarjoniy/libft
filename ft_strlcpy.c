/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 18:23:20 by umansurj          #+#    #+#             */
/*   Updated: 2025/09/27 17:13:30 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	counter;

	counter = 0;
	if (size > 0)
	{
		while (src[counter] != '\0' && counter + 1 < size)
		{
			dest[counter] = src[counter];
			counter++;
		}
		if (src[counter] == '\0' || counter + 1 == size)
			dest[counter] = '\0';
	}
	while (src[counter] != '\0')
		counter++;
	return (counter);
}

/*#include <stdio.h>
int   main()
{
    char    src[] = "1234567890ABCDEFGHIJ";
    char    dest[] = "ZZZZZZZZZZZZZZZZZZZZ";
    int s = ft_strlcpy(dest, src, 1);
    printf("%s\n\n%s\n\n%d", src, dest, s);
    return (0);
}*/
