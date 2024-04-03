/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/25 15:56:09 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/03 10:07:48 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst)
{
	t_list	*temp1;

	if (lst != NULL && *lst != NULL)
	{
		temp1 = *lst;
		while (temp1->next != NULL)
		{
			temp1 = temp1->next;
			free(*lst);
			*lst = temp1;
		}
		free(*lst);
		*lst = NULL;
	}
}
