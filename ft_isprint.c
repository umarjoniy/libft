/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 09:44:56 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/30 08:40:20 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
	{
		return (1);
	}
	return (0);
}

/*#include <stdio.h>
int     main()
{
        printf("%d\n", ft_isprint('0'));
        printf("%d\n", ft_isprint('a'));
        printf("%d\n", ft_isprint('A'));
        printf("%d\n", ft_isprint('z'));
        printf("%d\n", ft_isprint('Z'));
        printf("%d\n", ft_isprint(' '));
        printf("%d\n", ft_isprint('9'));
        printf("%d\n", ft_isprint('!'));
        printf("%d\n", ft_isprint('?'));
        printf("%d\n", ft_isprint(']'));
        printf("%d\n", ft_isprint('~'));
        printf("%d\n", ft_isprint('?'));
        printf("%d\n", ft_isprint('\x1F'));
        printf("%d\n", ft_isprint('\x0'));
        printf("%d\n", ft_isprint('\x7F'));
        return (0);
}*/
