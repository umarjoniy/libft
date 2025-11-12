/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 09:01:14 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/30 08:40:06 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
	{
		return (1);
	}
	return (0);
}

/*#include <stdio.h>
int     main()
{
        printf("%d\n", ft_isdigit('3'));
        printf("%d\n", ft_isdigit('a'));
        printf("%d\n", ft_isdigit('A'));
        printf("%d\n", ft_isdigit('0'));
        printf("%d\n", ft_isdigit('9'));
        printf("%d\n", ft_isdigit(' '));
        printf("%d\n", ft_isdigit('\x0'));
        printf("%d\n", ft_isdigit('\x00'));
        return (0);
}*/
