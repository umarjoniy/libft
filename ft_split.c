/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: umansurj <umansurj@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:08:58 by umansurj          #+#    #+#             */
/*   Updated: 2025/10/23 11:07:59 by umansurj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include "libft.h"
#include <stdbool.h>

static void	free_all(char **result, size_t word_counter)
{
	while (word_counter-- > 0)
		free(result[word_counter]);
	free(result);
}

static int	count_words(char const *s, char c)
{
	size_t	size;

	size = 0;
	while (*s)
	{
		if (*s != c && (*(s + 1) == c || *(s + 1) == 0))
			size++;
		s++;
	}
	return (size);
}

static char	**allocate_data(char **result, size_t words, char c, char const *s)
{
	size_t		word_counter;
	char const	*word_start;

	word_counter = 0;
	while (word_counter < words)
	{
		while (*s == c)
			s++;
		word_start = s;
		while (*s && *s != c)
			s++;
		result[word_counter] = malloc(s - word_start + 1);
		if (!result[word_counter])
		{
			free_all(result, word_counter);
			return (NULL);
		}
		ft_strlcpy(result[word_counter++], word_start, s - word_start + 1);
	}
	result[word_counter] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	size_t	words;
	char	**result;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	result = (char **)malloc((words + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	result = allocate_data(result, words, c, s);
	return (result);
}
