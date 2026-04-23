/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 09:12:25 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/22 17:10:15 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	axe;

	i = 0;
	axe = (unsigned char)c;
	while (s[i])
	{
		if (s[i] == axe)
			return ((char *)(s + i));
		i++;
	}
	if (s[i] == axe)
		return ((char *)(s + i));
	return (NULL);
}
