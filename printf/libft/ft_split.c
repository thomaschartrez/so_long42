/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/22 17:41:50 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/25 21:18:36 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdio.h"
#include <stdlib.h>

static int	find_nb_set(char const *s, char c)
{
	int	i;
	int	nb_set;

	nb_set = 0;
	i = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c && s[i] != '\0')
			i++;
		if (s[i] != '\0')
		{
			nb_set++;
			while (s[i] != c && s[i] != '\0')
				i++;
		}
	}
	return (nb_set);
}

static char	*new_str(const char *s, int i, char c)
{
	char	*str;
	int		j;
	int		k;

	j = 0;
	while (s[i + j] != '\0' && s[i + j] != c)
		j++;
	str = malloc(sizeof(char) * j + 1);
	if (str == NULL)
		return (NULL);
	k = 0;
	while (k < j)
	{
		str[k] = s[i + k];
		k++;
	}
	str[k] = '\0';
	return (str);
}

static void	free_split(char **split, int countstr)
{
	while (countstr >= 0)
	{
		free(split[countstr]);
		countstr--;
	}
	free(split);
}

static int	gest_split(int countstr, char **split, char c, const char *s)
{
	int	i;

	i = 0;
	while (s[i] == c && s[i] != '\0')
		i++;
	while (countstr < find_nb_set(s, c) && s[i] != '\0')
	{
		split[countstr] = new_str(s, i, c);
		if (split[countstr] == NULL)
		{
			free_split(split, countstr);
			return (-1);
		}
		countstr++;
		while (s[i] != '\0' && s[i] != c)
			i++;
		while (s[i] == c && s[i] != '\0')
			i++;
	}
	return (countstr);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	int		countstr;

	if (s == NULL)
		return (NULL);
	if (s[0] == '\0')
	{
		split = malloc(sizeof(char *) * 1);
		if (split == NULL)
			return (NULL);
		split[0] = NULL;
		return (split);
	}
	split = malloc(sizeof(char *) * ((find_nb_set(s, c) + 1)));
	if (split == NULL)
		return (NULL);
	countstr = 0;
	countstr = gest_split(countstr, split, c, s);
	if (countstr == -1)
		return (NULL);
	split[countstr] = NULL;
	return (split);
}
