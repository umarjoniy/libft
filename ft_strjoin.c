/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:40:16 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/30 08:29:32 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	size_1;
	size_t	size_2;
	char	*result;

	size_1 = ft_strlen(s1);
	size_2 = ft_strlen(s2);
	result = (char *)malloc(size_1 + size_2 + 1);
	ft_strlcpy(result, s1, size_1 + 1);
	ft_strlcpy(result + size_1, s2, size_2 +1);
	return (result);
}
