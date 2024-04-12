/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkmap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/30 10:20:58 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/11 14:01:37 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

static int	check_collectible(char **map)
{
	int	i;
	int	j;
	int	c;

	i = 1;
	c = 0;
	while (map[i] != NULL)
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'C')
				c++;
			j++;
		}
		i++;
	}
	if (c < 1)
		return (ft_printf("Error\nil n' y a pas de collectible\n"));
	return (0);
}

static int	check_exit_hero_collectible(char **map)
{
	int	i;
	int	j;
	int	p;
	int	e;

	i = 1;
	p = 0;
	e = 0;
	while (map[i] != NULL)
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'E')
				e++;
			if (map[i][j] == 'P')
				p++;
			j++;
		}
		i++;
	}
	if (e != 1 || p != 1)
		return (ft_printf("Error\nnombre de sortie ou personnage incorrect\n"));
	return (check_collectible(map));
}

static int	check_wall_and_char(char *map)
{
	int	j;

	j = 0;
	while (map[j] != '\0')
	{
		if (map[j] != '0' && map[j] != '1' && map[j] != 'P' && map[j] != 'E'
			&& map[j] != 'C')
			return (ft_printf("Error\ncarractere non valide detecter\n"));
		j++;
	}
	j = 0;
	if (map[j] != '1')
		return (ft_printf("Error\nla map n est pas entoure de mur\n"));
	while (map[j] != '\0')
		j++;
	if (map[j - 1] != '1')
		return (ft_printf("Error\nla map n est pas entoure de mur\n"));
	return (0);
}

int	checkmap(char **map)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (map[i][j] != '\0')
	{
		if (map[i][j] != '1')
			return (ft_printf("Error\nla map n est pas entoure de mur\n"));
		j++;
	}
	while (map[i + 1] != NULL)
	{
		if (check_wall_and_char(map[i]) != 0)
			return (1);
		i++;
	}
	j = 0;
	while (map[i][j] != '\0')
	{
		if (map[i][j] != '1')
			return (ft_printf("Error\nla map n est pas entoure de mur\n"));
		j++;
	}
	return (check_exit_hero_collectible(map));
}
