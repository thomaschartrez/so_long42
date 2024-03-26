/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlmapi.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/20 17:33:56 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/21 18:28:16 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	len;
	char	*c;

	if (s == NULL || f == NULL)
		return (NULL);
	len = ft_strlen(s);
	c = malloc(sizeof(char) * (len + 1));
	if (c == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		c[i] = f(i, s[i]);
		i++;
	}
	c[len] = '\0';
	return (c);
}
