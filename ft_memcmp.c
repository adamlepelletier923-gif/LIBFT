/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 10:36:04 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 11:14:28 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*ele1;
	const unsigned char	*ele2;

	ele1 = s1;
	ele2 = s2;
	i = 0;
	while (i < n)
	{
		if ((unsigned char)ele1[i] != (unsigned char)ele2[i])
			return ((unsigned char)ele1[i] - (unsigned char)ele2[i]);
		i++;
	}
	return (0);
}
