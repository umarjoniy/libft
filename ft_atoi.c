/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 16:28:33 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/16 11:42:55 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *nptr)
{
	int	result;
	int	sign;

	result = 0;
	sign = 1;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == 32)
		nptr++;
	if (*nptr == '-' || *nptr == '+')
		if (*nptr++ == '-')
			sign *= -1;
	while (*nptr >= '0' && *nptr <= '9')
		result = result * 10 + *nptr++ - '0';
	result *= sign;
	return (result);
}

/*#include <stdlib.h>
#include <stdio.h>
int	main()
{
	char *test = "+1";
	printf("%d -- %d\n---\n\n", ft_atoi(test), atoi(test));
	test = "    wqee";
	printf("%d -- %d\n", ft_atoi(test), atoi(test));
	test = "\n\n\n\n\0\xff";
	printf("%d -- %d\n---\n\n", ft_atoi(test), atoi(test));
	test = "   -123412";
	printf("%d -- %d\n---\n\n", ft_atoi(test), atoi(test));
	test = "      -+123412";
	printf("%d -- %d\n---\n\n", ft_atoi(test), atoi(test));
}*/
