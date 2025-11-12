/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 11:33:39 by umansurj          #+#    #+#             */
/*   Updated: 2025/09/26 17:17:48 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char		*d;
	const char	*s;

	d = dest;
	s = src;
	while (n--)
		*d++ = *s++;
	return (dest);
}

/*#include <stdio.h>
#include <string.h>
int	main(){
	int i = 0;
	while (i < 20){
		char source[50] = "1234567890ABCDEFGHIGKL";
		char dest[50];
		ft_memcpy(dest, source, i);
		dest[i] = '\0';
		printf("%s\n",dest);
		char lest[50];
		char lource[50] = "1234567890ABCDEFGHIGKL";
		memcpy(lest, lource, i);
		lest[i] = '\0';
		printf("%s\n",lest);
		printf("-----------\n");
		i++;
	}
}
*/
