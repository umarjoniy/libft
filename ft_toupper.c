/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 21:05:15 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/01 16:21:56 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
	return (c);
}

/*#include <stdio.h>
int	main()
{
	printf("%c", ft_toupper('a'));
	printf("%c", ft_toupper('A'));
	printf("%c", ft_toupper('z'));
	printf("%c", ft_toupper('\0'));
	printf("%c", ft_toupper('%'));
}*/
