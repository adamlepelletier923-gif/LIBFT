/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 08:03:33 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 11:42:01 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	a;
	size_t	b;
	size_t	total;

	a = 0;
	b = 0;
	while (dst[a] != '\0' && a < size)
		a++;
	total = a;
	if (size > 0 && a < size)
	{
		while (src[b] != '\0' && a < size - 1)
		{
			dst[a] = src[b];
			a++;
			b++;
		}
		dst[a] = '\0';
	}
	while (src[b] != '\0')
		b++;
	return (total + b);
}
