/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 08:44:24 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/22 16:55:58 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void			*adm;
	size_t			i;
	unsigned char	*snc;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	if (nmemb == 0 || size == 0)
		return (malloc(1));
	i = 0;
	adm = malloc(nmemb * size);
	if (adm == NULL)
		return (NULL);
	snc = (unsigned char *)adm;
	while (i < nmemb * size)
	{
		snc[i] = 0;
		i++;
	}
	return (adm);
}
