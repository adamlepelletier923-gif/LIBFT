/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 18:20:58 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 09:37:28 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*ele;

	if (lst == NULL || del == NULL)
		return ;
	if (*lst == NULL)
		return ;
	while (*lst != NULL)
	{
		ele = *lst;
		*lst = (*lst)->next;
		del(ele->content);
		free(ele);
	}
	*lst = NULL;
}
