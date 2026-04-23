/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 17:16:26 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/22 18:04:16 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(long value)
{
	int	lenght;

	lenght = 1;
	if (value < 0)
	{
		value *= -1;
		lenght++;
	}
	while (value >= 10)
	{
		value /= 10;
		lenght++;
	}
	return (lenght);
}

static void	fill_string(char *str, long number, int size, int is_negatif)
{
	str[size] = '\0';
	size--;
	while (size >= is_negatif)
	{
		str[size] = (number % 10) + '0';
		number /= 10;
		size--;
	}
	if (is_negatif)
		str[0] = '-';
}

char	*ft_itoa(int n)
{
	char	*result;
	int		size;
	int		is_negative;
	long	mo;

	mo = n;
	is_negative = 0;
	size = count_digits(mo);
	if (mo < 0)
	{
		is_negative = 1;
		mo *= -1;
	}
	result = malloc(sizeof(char) * (size + 1));
	if (!result)
		return (NULL);
	fill_string(result, mo, size, is_negative);
	return (result);
}
