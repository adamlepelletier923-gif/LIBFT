/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajlidi <ajlidi@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 10:43:48 by ajlidi            #+#    #+#             */
/*   Updated: 2026/04/23 07:57:48 by ajlidi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}
/*
int main()
{
	char *ad = "heyy";
	t_list *ele = ft_lstnew((void *)ad);
	char *axe = "ok";
	t_list *ui2 = ft_lstnew(axe);
	ele->next = ui2;
	if (ele->next == NULL)
		printf("NULL");
	if (ui2->next == NULL)
		printf("NULL2\n");
	t_list *yui = ele;
	while(yui != NULL)
	{
		printf("%s\n", (char *)yui->content);
		yui = yui->next;
	}
	free(ele);
	free(ui2);
}*/
