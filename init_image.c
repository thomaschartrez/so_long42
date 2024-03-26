/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_image.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/24 10:14:20 by tchartre          #+#    #+#             */
/*   Updated: 2024/01/27 10:40:39 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

void	ft_add_ennemie(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/Paper.png");
	m->ennemi = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->ennemi, 60, 60);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->ennemi, j, i) == -1)
		ft_free_and_exit(m);
}

void	ft_add_floor(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/floor.png");
	m->floor = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->floor, 60, 60);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->floor, j, i) == -1)
		ft_free_and_exit(m);
}

void	ft_add_wall(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/wall1.png");
	m->wall = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->wall, 70, 70);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->wall, j, i) == -1)
		ft_free_and_exit(m);
}

void	ft_add_collect(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/collect.png");
	m->collect = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->collect, 60, 60);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->collect, j, i) == -1)
		ft_free_and_exit(m);
}

void	ft_add_exit(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/Chest.png");
	m->exit = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->exit, 60, 60);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->exit, j, i) == -1)
		ft_free_and_exit(m);
}
