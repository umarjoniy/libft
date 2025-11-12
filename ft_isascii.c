/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 09:35:51 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/30 08:47:17 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
	{
		return (1);
	}
	return (0);
}

/*#include <stdio.h>
int     main()
{
        printf("%d\n", ft_isascii('3'));
        printf("%d\n", ft_isascii('a'));
        printf("%d\n", ft_isascii('A'));
        printf("%d\n", ft_isascii('f'));
        printf("%d\n", ft_isascii('Z'));
        printf("%d\n", ft_isascii(' '));
        printf("%d\n", ft_isascii('\x0'));
        printf("%d\n", ft_isascii('\x00'));
        printf("%d\n", ft_isascii('\x7F'));
        printf("%d\n", ft_isascii('\x80'));
        printf("%d\n", ft_isascii('\x8F'));
        return (0);
}*/
