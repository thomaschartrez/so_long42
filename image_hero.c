/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image_hero.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/27 09:58:44 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/10 12:03:05 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

void	exit_free_if_crash(t_vars *m)
{
	mlx_t	*mlx;

	mlx = m->mlx;
	ft_printf("Error\n");
	mlx_close_window(m->mlx);
	ft_free_and_exit(m);
	mlx_terminate(mlx);
	exit(2);
}

void	ft_add_hero_right(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/heroright.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	if (m->hero == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->hero, m->taillex * 3, m->taillex * 3);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - m->taillex
			, i - m->taillex) == -1)
		exit_free_if_crash(m);
}

void	ft_add_hero_left(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/heroleft.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	if (m->hero == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->hero, m->taillex * 3, m->taillex * 3);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - m->taillex
			, i - m->taillex) == -1)
		exit_free_if_crash(m);
}

void	ft_add_hero_up(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/heroup.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	if (m->hero == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->hero, m->taillex * 3, m->taillex * 3);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - m->taillex
			, i - m->taillex) == -1)
		exit_free_if_crash(m);
}

void	ft_add_hero_down(t_vars *m, int i, int j)
{
	mlx_texture_t	*floor1;

	floor1 = mlx_load_png("sources/herodown.png");
	if (floor1 == NULL)
		exit_free_if_crash(m);
	m->hero = mlx_texture_to_image(m->mlx, floor1);
	if (m->hero == NULL)
		exit_free_if_crash(m);
	mlx_resize_image(m->hero, m->taillex * 3, m->taillex * 3);
	mlx_delete_texture(floor1);
	if (mlx_image_to_window(m->mlx, m->hero, j - m->taillex
			, i - m->taillex) == -1)
		exit_free_if_crash(m);
}
