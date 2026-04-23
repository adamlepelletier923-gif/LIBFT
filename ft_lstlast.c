/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 14:41:42 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/22 15:25:43 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}
/*
int	main(void)
{
	t_list a;
	t_list b;
	t_list c;
	t_list *cel;

	a.content="one";
	a.next=&b;
	b.content="axax";
	b.next=&c;
	c.content="pippp";
	c.next=NULL;


	cel = ft_lstlast(&a);
	printf("last elem is : %s\n", (char *)cel->content);
	return (0);
}*/
