/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 08:17:02 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 11:27:30 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*root;
	const unsigned char	*cube;
	size_t				i;

	root = (unsigned char *)dest;
	cube = (const unsigned char *)src;
	i = 0;
	if (root < cube)
	{
		while (i < n)
		{
			root[i] = cube[i];
			i ++;
		}
	}
	else if (root > cube)
	{
		while (n > 0)
		{
			root[n - 1] = cube[n - 1];
			n --;
		}
	}
	return (dest);
}
/*
int main(void)
{
	char str1[]="VICLEMECHANT";
	char str2[]="VICLESORCIER";

	ft_memmove(str1+5,str1,5);
	printf("apres: %s\n",str1);
	return(0);
}
*/
