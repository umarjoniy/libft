/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 22:12:14 by umansurj          #+#    #+#             */
/*   Updated: 2025/11/01 12:09:55 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static int	get_len(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len = 1;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

static char	*calculate(char *result, long num, int len)
{
	if (num < 0)
	{
		result[0] = '-';
		num = -num;
	}
	while (num > 0)
	{
		result[len--] = (num % 10) + '0';
		num /= 10;
	}
	return (result);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		len;
	long	num;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	len = get_len(n);
	num = n;
	result = (char *)malloc(len + 1);
	if (!result)
		return (NULL);
	result[len--] = 0;
	if (num == 0)
	{
		result[0] = '0';
		return (result);
	}
	result = calculate(result, num, len);
	return (result);
}
