/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_image.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/24 10:14:20 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/10 12:03:17 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

void	ft_add_floor(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/floor.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->floor = mlx_texture_to_image(m->mlx, floor1);
	if (m->floor == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->floor, m->taillex, m->taillex);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->floor, j, i) == -1)
	{
		mlx_close_window(m->mlx);
		ft_printf("Error\n");
	}
}

void	ft_add_wall(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/wall1.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->wall = mlx_texture_to_image(m->mlx, floor1);
	if (m->wall == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->wall, m->taillex, m->taillex);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->wall, j, i) == -1)
	{
		mlx_close_window(m->mlx);
		ft_printf("Error\n");
	}
}

void	ft_add_collect(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/collect.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->collect = mlx_texture_to_image(m->mlx, floor1);
	if (m->collect == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->collect, m->taillex, m->taillex);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->collect, j, i) == -1)
	{
		mlx_close_window(m->mlx);
		ft_printf("Error\n");
	}
}

void	ft_add_exit(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/Chest.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->exit = mlx_texture_to_image(m->mlx, floor1);
	if (m->exit == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->exit, m->taillex, m->taillex);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->exit, j, i) == -1)
	{
		mlx_close_window(m->mlx);
		ft_printf("Error\n");
	}
}
