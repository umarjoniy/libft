/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 17:05:13 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/16 11:00:08 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strrchr(const char *s, int c)
{
	const char	*match;

	match = NULL;
	while (*s != '\0')
	{
		if (*s == (char)c)
			match = s;
		s++;
	}
	if (c == '\0')
		return ((char *) s--);
	return ((char *) match);
}

/*#include <string.h>
#include <stdio.h>
int	main()
{
	printf("%s - %s\n", ft_strrchr("SSSSSsSSS",'S'),strrchr("SSSSsSSS",'S'));
	printf("%s - %s\n", ft_strrchr("SSSSSsSSS",'\0'),strrchr("SSSSsSSS",'\0'));
	printf("%s - %s\n", ft_strrchr("SSSSSsSSS",'s'),strrchr("SSSSsSSS",'s'));
}*/
