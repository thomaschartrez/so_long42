/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solong_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/27 10:43:41 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/11 14:03:18 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

static void	window_map2(int i, int j, t_vars *m, char **map)
{
	if (map[i][j] == '1')
		ft_add_wall(m, i * m->tailley, j * m->taillex);
	else
		ft_add_floor(m, i * m->tailley, j * m->taillex);
	if (map[i][j] == 'E')
		ft_add_exit(m, i * m->tailley, j * m->taillex);
	if (map[i][j] == 'P')
	{
		ft_add_hero_right(m, i * m->tailley, j * m->taillex);
		m->posx = j;
		m->posy = i;
	}
	if (map[i][j] == 'C')
		ft_add_collect(m, i * m->tailley, j * m->taillex);
}

void	window_map(char **map, t_vars *m)
{
	int	i;
	int	j;

	i = 0;
	while (map[i] != NULL)
	{
		j = 0;
		while (map[i][j] != '\0')
		{
			window_map2(i, j, m, map);
			j++;
		}
		i++;
	}
}

void	ft_free_and_exit(t_vars *m)
{
	int		i;

	i = 0;
	while (m->map[i] != NULL)
	{
		free(m->map[i]);
		i++;
	}
	free(m->map);
	free(m);
}

static int	ft_verif_finish_map_part2(t_vars *m)
{
	int	i;
	int	j;

	i = 0;
	while (m->map[i] != NULL)
	{
		j = 0;
		while (m->map[i][j] != '\0')
		{
			if (m->map[i][j] == 'C')
			{
				ft_printf("tu n a pas recupere tout\n");
				ft_printf("les collectibles tu ne pas sortir\n");
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_verif_finish_map(t_vars *m, int y, int x)
{
	if (m->map[y][x] != 'E')
		return (1);
	if (ft_verif_finish_map_part2(m) == 0)
		return (0);
	if (m->map[y][x] == 'E')
	{
		ft_printf("tu as atteint la sortie en %d mouvement\n", m->tour);
		mlx_close_window(m->mlx);
	}
	return (1);
}
