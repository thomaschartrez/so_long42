/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/21 19:39:17 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/25 21:17:03 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static int	ft_is_set(char c, const char *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static char	*remp_trimstr(char *s, const char *s1, int tstring, int start)
{
	int	i;

	s = malloc(sizeof(char) * (tstring - start + 1));
	if (s == NULL)
		return (NULL);
	i = 0;
	while (start < tstring)
	{
		s[i] = s1[start];
		start++;
		i++;
	}
	s[i] = '\0';
	return (s);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		tstring;
	char	*s;

	if (s1 == NULL)
		return (NULL);
	start = 0;
	tstring = 0;
	s = NULL;
	while (s1[start] != '\0' && ft_is_set(s1[start], set) == 1)
		start++;
	tstring = ft_strlen(s1);
	if (start == tstring)
	{
		s = malloc(sizeof(char) * 1);
		if (s == NULL)
			return (NULL);
		s[0] = '\0';
		return (s);
	}
	while (ft_is_set(s1[tstring - 1], set) == 1 && tstring > 0)
		tstring--;
	s = remp_trimstr(s, s1, tstring, start);
	return (s);
}
