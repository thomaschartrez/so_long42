/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/14 10:56:47 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/05 10:47:49 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

static char	*init_map(int fd)
{
	char	*map;
	char	*temp;
	int		i;
	int		j;

	map = get_next_line(fd);
	j = ft_strlen(map);
	if (map == NULL)
		return (NULL);
	while (1)
	{
		temp = get_next_line(fd);
		if (temp == NULL)
			break ;
		i = ft_strlen(temp);
		if (i != j)
		{
			map = ft_strjoin(map, temp);
			free (temp);
			return (map);
		}
		map = ft_strjoin(map, temp);
		free (temp);
	}
	return (map);
}

static char	*new_map2(int fd, t_vars *m)
{
	char	*map;

	if (fd == 0)
		exit(0);
	map = init_map(fd);
	if (map == NULL)
	{
		free(m->s);
		free(m);
		ft_printf("Error\nInvalid map!");
		exit(0);
	}
	close(fd);
	return (map);
}

static void	exit_new_map(t_vars *m, char *map)
{
	free(map);
	free(m->s);
	free(m);
	ft_printf("Error\nInvalid map!");
	exit(0);
}

char	**new_map(char **argv, t_vars *m)
{
	int		fd;
	char	*map;
	char	**addmap;

	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		ft_printf("Error\nopen carsh or path doesn 't exist\n");
		free(m->s);
		free(m);
		exit(0);
	}
	map = new_map2(fd, m);
	fd = checkmap(map);
	if (fd == 0)
		exit_new_map(m, map);
	if (map == NULL)
		return (NULL);
	addmap = ft_split(map, '\n');
	free(map);
	if (addmap == NULL)
	{
		free(m->s);
		free(m);
		exit(0);
	}
	return (addmap);
}
