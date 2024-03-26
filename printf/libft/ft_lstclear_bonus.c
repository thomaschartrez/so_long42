/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/25 15:56:09 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/26 12:51:36 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*temp1;

	if (lst != NULL && *lst != NULL && del != NULL)
	{
		temp1 = *lst;
		while (temp1->next != NULL)
		{
			temp1 = temp1->next;
			del((*lst)->content);
			free(*lst);
			*lst = temp1;
		}
		del((*lst)->content);
		free(*lst);
		*lst = NULL;
	}
}
