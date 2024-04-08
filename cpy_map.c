/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cpy_map.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 10:57:47 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/08 10:58:17 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

char	**ft_cpy_map(t_vars *m)
{
	int		i;
	int		j;
	char	**new_map;

	i = 0;
	while (m->map[i] != NULL)
		i++;
	new_map = malloc(sizeof(char *) * (i + 1));
	if (new_map == NULL)
		return (NULL);
	j = 0;
	while (j < i)
	{
		new_map[j] = ft_strdup(m->map[j]);
		if (new_map[j] == NULL)
		{
			while (j >= 0)
				free(new_map[j--]);
			return (free(new_map), NULL);
		}
		j++;
	}
	new_map[j] = NULL;
	return (new_map);
}