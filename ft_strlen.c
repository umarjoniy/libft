/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 09:51:01 by umansurj          #+#    #+#             */
/*   Updated: 2025/09/26 10:07:08 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlen(const char *s)
{
	size_t	counter;

	counter = 0;
	while (1 == 1)
	{
		if (s[counter] == 0)
			return (counter);
		counter++;
	}
}

/*#include <string.h>
#include <stdio.h>
int	main()
{
	char *testcase = "123\x00/45";
	printf("%lu === %lu", ft_strlen(testcase),strlen(testcase));
}*/
