/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/21 18:39:03 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/25 22:09:00 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static char	*ft_malloc_substr(char *c, const char *s,
unsigned int start, size_t len)
{
	if (start < ft_strlen(s))
		c = malloc(sizeof(char) * len + 1);
	else
		c = malloc(sizeof(char));
	return (c);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	j;
	char	*c;

	if (s == NULL)
		return (NULL);
	j = 0;
	i = 0;
	if (len > ft_strlen(s) - start)
		len = (ft_strlen(s) - start);
	c = NULL;
	c = ft_malloc_substr(c, s, start, len);
	if (c == NULL)
		return (NULL);
	while (s[i])
	{
		if (i >= start && j < len)
		{
			c[j] = s[i];
			j++;
		}
		i++;
	}
	c[j] = '\0';
	return (c);
}
