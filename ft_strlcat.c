/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 17:13:51 by umansurj          #+#    #+#             */
/*   Updated: 2025/09/27 21:04:54 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;

	dst_len = 0;
	src_len = 0;
	while (dst[dst_len] != '\0' && dst_len < size)
		dst_len++;
	if (dst_len >= size)
	{
		while (src[src_len] != '\0')
			src_len++;
		return (src_len + size);
	}
	while (dst_len + src_len + 1 < size && src[src_len] != '\0')
	{
		dst[dst_len + src_len] = src[src_len];
		src_len++;
	}
	dst[dst_len + src_len] = '\0';
	while (src[src_len] != '\0')
		src_len++;
	return (src_len + dst_len);
}

/*#include <string.h>
#include <stdio.h>
int	main()
{
	char source[50] = "1234567890ABCDE";
	char dest[50] = "ZZZZZZ";
	printf("%s\n%s\n%ld\n---\n",source, dest,strlcat(dest, source, 12));
	return(0);
}*/
