/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/26 08:19:32 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/11 14:02:02 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

int	vmap2(char **map, int i, int j)
{
	if (map[i - 1][j] != '1' && map[i - 1][j] != 'P' && map[i - 1][j] != 'E')
	{
		map[i - 1][j] = 'P';
		return (1);
	}
	if (map[i + 1][j] != '1' && map[i + 1][j] != 'P' && map[i + 1][j] != 'E')
	{
		map[i + 1][j] = 'P';
		return (1);
	}
	if (map[i][j - 1] != '1' && map[i][j - 1] != 'P' && map[i][j - 1] != 'E')
	{
		map[i][j - 1] = 'P';
		return (1);
	}
	if (map[i][j + 1] != '1' && map[i][j + 1] != 'P' && map[i][j + 1] != 'E')
	{
		map[i][j + 1] = 'P';
		return (1);
	}
	return (0);
}

static void	v_map(char **map)
{
	int	i;
	int	j;
	int	verif_finish;

	i = 0;
	verif_finish = 0;
	while (map[i] != NULL)
	{
		j = 0;
		while (map[i][j] != '\0')
		{
			if (map[i][j] == 'P')
				verif_finish = vmap2(map, i, j);
			j++;
		}
		i++;
	}
	if (verif_finish == 1)
		v_map(map);
}

static int	check_map2(int i, char **map)
{
	int	j;

	j = 0;
	while (map[i][j] != '\0')
	{
		if (map[i][j] == 'E')
			if (map[i + 1][j] != 'P' && map[i - 1][j] != 'P'
				&& map[i][j + 1] != 'P' && map[i][j - 1] != 'P' )
				map[i][j] = 'C';
		if (map[i][j] == 'C')
		{
			i = 0;
			while (map[i] != NULL)
				free(map[i++]);
			free(map);
			return (0);
		}
		j++;
	}
	i = 0;
	return (1);
}

static int	ft_check_vmap(char **map)
{
	int	i;

	i = 0;
	while (map[i] != NULL)
	{
		if (check_map2(i, map) == 0)
			return (0);
		i++;
	}
	i = 0;
	while (map[i] != NULL)
		free(map[i++]);
	free(map);
	return (1);
}

void	verif_map(t_vars *m)
{
	int	i;

	i = 0;
	m->maptest = ft_cpy_map(m);
	if (m->maptest == NULL)
	{
		while (m->map[i] != NULL)
			free(m->map[i++]);
		free(m->map[i]);
		free(m);
		ft_printf("Error\nmalloc crash\n");
		exit(0);
	}
	while (if_really_finish(m->maptest) == -1)
		v_map(m->maptest);
	if (ft_check_vmap(m->maptest) == 0)
	{
		while (m->map[i] != NULL)
			free(m->map[i++]);
		free(m->map[i]);
		free(m);
		ft_printf("Error\n sortie ou collectible non accessible\n");
		exit(0);
	}
}
