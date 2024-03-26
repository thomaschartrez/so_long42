/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/25 17:20:58 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/26 13:25:41 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*lst2;
	t_list	*temp;
	void	*c;

	temp = NULL;
	lst2 = NULL;
	if (lst == NULL || f == NULL || del == NULL)
		return (NULL);
	temp = lst2;
	while (lst != NULL)
	{
		c = (f)(lst->content);
		if (c != NULL)
			lst2 = ft_lstnew(c);
		if (lst2 == NULL || c == NULL)
		{
			if (lst2 == NULL)
				free (c);
			ft_lstclear(&temp, del);
			return (NULL);
		}
		ft_lstadd_back(&temp, lst2);
		lst = lst->next;
	}
	return (temp);
}
