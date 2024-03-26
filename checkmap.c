/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkmap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/30 10:20:58 by tchartre          #+#    #+#             */
/*   Updated: 2024/02/06 13:32:16 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

static int	checkmd_part2(char *map, int i)
{
	if (map[i - 1] == '\n')
	{
		if (map[i] != '1')
		{
			return (0);
			ft_printf("la map n est pas entouree de murs\n");
		}
	}
	if (map[i + 1] == '\n' || map[i + 1] == '\0')
	{
		if (map[i] != '1')
		{	
			return (0);
			ft_printf("la map n est pas entouree de murs\n");
		}
	}
	if (map[i] != '1' && map[i] != 'P' && map[i] != 'C' && map[i] != 'E'
		&& map[i] != '0' && map[i] != '\n')
	{
		ft_printf("carractere non valide : %c\n", map[i]);
		return (0);
	}
	return (1);
}

static int	checkmd(char *map, int i)
{
	int	e;
	int	c;
	int	p;

	e = 0;
	c = 0;
	p = 0;
	while (map[i] != '\0')
	{
		if (map[i] == 'P')
			p = 1;
		if (map[i] == 'C')
			c = 1;
		if (map[i] == 'E')
			e = 1;
		if (checkmd_part2(map, i++) == 0)
			return (0);
	}
	if (e != 1 || c == 0 || p != 1)
	{
		ft_printf("il manque le personnage ,un colllectible ou la sortie\n");
		return (0);
	}
	return (i);
}

int	checkmap(char *map)
{
	int	i;

	i = 0;
	while (map[i] != '\n' && map[i] != '\0')
	{
		if (map[i] != '1')
			return (0);
		i++;
	}
	if (map[i] == '\0')
		return (0);
	i = checkmd(map, i) - 1;
	if (i == 0)
		return (0);
	while (map[i] != '\n')
	{
		if (map[i] != '1')
			return (0);
		i--;
	}
	return (1);
}
