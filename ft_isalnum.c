/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 09:23:21 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/30 08:42:09 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') \
|| (c >= 'a' && c <= 'z'))
	{
		return (1);
	}
	return (0);
}

/*#include <stdio.h>
int     main()
{
        printf("%d\n", ft_isalnum('0'));
        printf("%d\n", ft_isalnum('a'));
        printf("%d\n", ft_isalnum('A'));
        printf("%d\n", ft_isalnum('z'));
        printf("%d\n", ft_isalnum('Z'));
        printf("%d\n", ft_isalnum(' '));
        printf("%d\n", ft_isalnum('9'));
        printf("%d\n", ft_isalnum('!'));
        printf("%d\n", ft_isalnum('?'));
        printf("%d\n", ft_isalnum(']'));
        printf("%d\n", ft_isalnum('~'));
        printf("%d\n", ft_isalnum('?'));
        printf("%d\n", ft_isalnum('\x0'));
        printf("%d\n", ft_isalnum('\x00'));
        return (0);
}*/
