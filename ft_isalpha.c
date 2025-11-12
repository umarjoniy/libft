/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 18:50:41 by umansurj          #+#    #+#             */
/*   Updated: 2025/09/23 18:50:49 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
	{
		return (1);
	}
	return (0);
}

/*#include <stdio.h>
int	main()
{
	printf("%d\n", ft_isalpha('3'));
	printf("%d\n", ft_isalpha('a'));
	printf("%d\n", ft_isalpha('A'));
	printf("%d\n", ft_isalpha('f'));
	printf("%d\n", ft_isalpha('Z'));
	printf("%d\n", ft_isalpha(' '));
	printf("%d\n", ft_isalpha('\x0'));
	printf("%d\n", ft_isalpha('\x00'));
	return (0);
}*/