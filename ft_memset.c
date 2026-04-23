/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 09:40:40 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 10:24:44 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*axe;
	size_t			i;

	i = 0;
	axe = (unsigned char *)s;
	while (i < n)
	{
		axe[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
/*int main(void)
{
	char str[]="cucu";
	ft_memset(str,'A',2);
	printf("%s\n",str);
	return(0);
}*/
