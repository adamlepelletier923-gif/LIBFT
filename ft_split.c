/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 08:38:38 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/22 08:40:58 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_word_segments(char const *s, char delimiter)
{
	int	i;
	int	in_delimiter;
	int	count;

	in_delimiter = 1;
	count = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == delimiter)
			in_delimiter = 1;
		else if (in_delimiter)
		{
			in_delimiter = 0;
			count ++;
		}
		i ++;
	}
	return (count);
}

static char	*allocate_word(char ***dest, int index, int len)
{
	char	*word;

	word = malloc((len + 1) * sizeof(char));
	if (word == NULL)
	{
		index --;
		while (index >= 0)
		{
			free((*dest)[index]);
			index --;
		}
		free(*dest);
		return (NULL);
	}
	return (word);
}

static void	find_word_bounds(char const *s,
		char delimiter, int *start, int *end)
{
	while (s[*start] != '\0' && s[*start] == delimiter)
		(*start)++;
	*end = *start;
	while (s[*end] != '\0' && s[*end] != delimiter)
		(*end)++;
}

static int	copy_word(char *dest, char const *src, int start, int end)
{
	int	i;

	i = 0;
	while (start < end)
	{
		dest[i] = src[start];
		i++;
		start++;
	}
	dest[i] = '\0';
	return (start);
}

char	**ft_split(char const *s, char c)
{
	char	**dest;
	int		word_count;
	int		start;
	int		end;
	int		i;

	if (s == NULL)
		return (NULL);
	word_count = count_word_segments(s, c);
	dest = malloc((word_count + 1) * sizeof(char *));
	if (dest == NULL)
		return (NULL);
	dest[word_count] = NULL;
	i = 0;
	start = 0;
	while (i < word_count)
	{
		find_word_bounds(s, c, &start, &end);
		dest[i] = allocate_word(&dest, i, end - start);
		if (dest[i] == NULL)
			return (NULL);
		start = copy_word(dest[i], s, start, end);
		i++;
	}
	return (dest);
}
