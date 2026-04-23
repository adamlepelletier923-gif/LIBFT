/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 08:00:18 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 09:17:39 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nouvelle;
	t_list	*run;

	if (lst == NULL || del == NULL || f == NULL)
		return (NULL);
	nouvelle = ft_lstnew(f(lst->content));
	if (nouvelle == NULL)
		return (NULL);
	lst = lst->next;
	run = nouvelle;
	while (lst != NULL)
	{
		run->next = ft_lstnew(f(lst->content));
		if (run->next == NULL)
		{
			ft_lstclear(&nouvelle, del);
			return (NULL);
		}
		run = run->next;
		lst = lst->next;
	}
	return (nouvelle);
}
