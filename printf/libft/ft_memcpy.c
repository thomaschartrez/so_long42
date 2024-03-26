/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/20 17:00:45 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/21 17:01:54 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*c;
	unsigned char	*d;

	if (src == NULL && dest == NULL)
		return (NULL);
	c = (unsigned char *)src;
	d = (unsigned char *)dest;
	while (n--)
	{
		*d++ = *c++;
	}
	return (dest);
}
