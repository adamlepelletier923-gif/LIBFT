/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 08:13:34 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/22 17:13:47 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	tal;
	char	*result;
	size_t	i;

	if (!s1)
		return (NULL);
	tal = ft_strlen(s1);
	result = malloc(sizeof(char) * (tal + 1));
	if (!result)
		return (NULL);
	i = 0;
	while (i < tal)
	{
		result[i] = s1[i];
		i++;
	}
	result[i] = '\0';
	return (result);
}
