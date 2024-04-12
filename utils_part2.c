/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_part2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 10:57:47 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/11 14:03:29 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

void	checksize_map(char **addmap, t_vars *m)
{
	m->taillex = 0;
	m->tailley = 0;
	m->taillex = ft_strlen(addmap[0]);
	m->tailley = 0;
	while (addmap[m->tailley] != NULL)
		m->tailley++;
}

int	if_really_finish(char **map)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (map[i] != NULL)
	{
		j = 0;
		while (map[i][j] != '\0')
		{
			if (map[i][j] == 'P')
				if (vmap2(map, i, j) == 1)
					return (-1);
			j++;
		}
		i++;
	}
	return (0);
}

void	add_tour(t_vars *m)
{
	mlx_t	*mlx;

	mlx = m->mlx;
	mlx_put_string(m->mlx, "nombre de tour : ", 5, 20);
	m->t = ft_itoa(m->tour++);
	if (m->t == NULL)
	{
		ft_free_and_exit(m);
		mlx_terminate(mlx);
		exit(2);
	}
	m->nbtour = mlx_put_string(m->mlx, m->t, 180, 20);
	if (m->nbtour == NULL)
	{
		ft_free_and_exit(m);
		mlx_terminate(mlx);
		exit(2);
	}
	free(m->t);
}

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
