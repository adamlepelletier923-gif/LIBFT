/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 10:39:44 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 10:41:32 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ele;
	size_t				i;

	i = 0;
	ele = s;
	while (i < n)
	{
		if (ele[i] == (unsigned char) c)
			return ((void *)(ele + i));
		i++;
	}
	return (0);
}
