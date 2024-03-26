/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/20 17:13:07 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/25 13:36:29 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*v(char *c, char *d, size_t n)
{
	size_t	i;

	i = 0;
	while (n > i)
	{
		d[n - i -1] = c[n - i -1];
		i++;
	}
	return (d);
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*c;
	char	*d;
	size_t	i;

	if (dest == NULL && src == NULL)
		return (NULL);
	i = 0;
	c = (char *)src;
	d = (char *)dest;
	if (d > c)
		d = v(c, d, n);
	else
	{
		while (i < n)
		{
			d[i] = c[i];
			i++;
		}
	}
	return (dest);
}
