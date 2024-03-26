/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/21 17:25:51 by tchartre          #+#    #+#             */
/*   Updated: 2024/01/23 14:06:01 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_strdup(char *s)
{
	char	*c;
	size_t	i;

	c = malloc(sizeof(char) * ft_strlen(s) + 1);
	if (c == NULL)
		return (NULL);
	i = 0;
	while (i < ft_strlen(s))
	{
		c[i] = s[i];
		i++;
	}
	c[i] = '\0';
	return (c);
}
