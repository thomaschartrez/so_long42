/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image_hero.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/27 09:58:44 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/03 09:49:46 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

void	ft_add_hero_right(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/heroright.png");
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->hero, 170, 170);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - 45, i -50) == -1)
		ft_free_and_exit(m);
	add_list_image(m, m->hero);
}

void	ft_add_hero_left(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/heroleft.png");
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->hero, 170, 170);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - 45, i -50) == -1)
		ft_free_and_exit(m);
	add_list_image(m, m->hero);
}

void	ft_add_hero_up(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/heroup.png");
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->hero, 170, 170);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - 45, i -50) == -1)
		ft_free_and_exit(m);
	add_list_image(m, m->hero);
}

void	ft_add_hero_down(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/herodown.png");
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	mlx_resize_image(m->hero, 170, 170);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - 45, i -50) == -1)
		ft_free_and_exit(m);
	add_list_image(m, m->hero);
}
