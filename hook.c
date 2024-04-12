/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hook.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/22 12:36:03 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/09 18:04:51 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"solong.h"

static int	mlx_left_movement(t_vars *m)
{
	if (m->map[m->posy][m->posx - 1] != '1')
	{
		if (ft_verif_finish_map(m, m->posy, m->posx - 1) == 0)
			return (0);
		if (m->map[m->posy][m->posx - 1] == 'C')
			ft_add_floor(m, m->posy * m->tailley, (m->posx - 1) * m->taillex);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_left(m, m->posy * m->tailley, (m->posx - 1) * m->taillex);
		m->posx--;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		add_tour(m);
	}
	return (0);
}

static int	mlx_down_movement(t_vars *m)
{
	if (m->map[m->posy + 1][m->posx] != '1')
	{
		if (ft_verif_finish_map(m, m->posy + 1, m->posx) == 0)
			return (0);
		if (m->map[m->posy + 1][m->posx] == 'C')
			ft_add_floor(m, (m->posy + 1) * m->tailley, m->posx * m->taillex);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_down(m, (m->posy + 1) * m->tailley, m->posx * m->taillex);
		m->posy++;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		add_tour(m);
	}
	return (0);
}

static int	mlx_right_movement(t_vars *m)
{
	if (m->map[m->posy][m->posx + 1] != '1')
	{
		if (ft_verif_finish_map(m, m->posy, m->posx + 1) == 0)
			return (0);
		if (m->map[m->posy][m->posx + 1] == 'C')
			ft_add_floor(m, m->posy * m->tailley, (m->posx + 1) * m->taillex);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_right(m, m->posy * m->tailley, (m->posx + 1) * m->taillex);
		m->posx++;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		add_tour(m);
	}
	return (0);
}

static int	mlx_up_movement(t_vars *m)
{
	if (m->map[m->posy - 1][m->posx] != '1')
	{
		if (ft_verif_finish_map(m, m->posy - 1, m->posx) == 0)
			return (0);
		if (m->map[m->posy - 1][m->posx] == 'C')
			ft_add_floor(m, (m->posy - 1) * m->tailley, m->posx * m->taillex);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_up(m, (m->posy - 1) * m->tailley, m->posx * m->taillex);
		m->posy--;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		add_tour(m);
	}
	return (0);
}

void	key(mlx_key_data_t keydata, void *param)
{
	t_vars	*m;

	m = param;
	if (keydata.action == MLX_PRESS)
	{
		if (mlx_is_key_down(m->mlx, MLX_KEY_ESCAPE))
			mlx_close_window(m->mlx);
		if (mlx_is_key_down(m->mlx, MLX_KEY_W)
			|| mlx_is_key_down(m->mlx, MLX_KEY_UP))
			mlx_up_movement(m);
		if (mlx_is_key_down(m->mlx, MLX_KEY_D)
			|| mlx_is_key_down(m->mlx, MLX_KEY_RIGHT))
			mlx_right_movement(m);
		if (mlx_is_key_down(m->mlx, MLX_KEY_S)
			|| mlx_is_key_down(m->mlx, MLX_KEY_DOWN))
			mlx_down_movement(m);
		if (mlx_is_key_down(m->mlx, MLX_KEY_A)
			|| mlx_is_key_down(m->mlx, MLX_KEY_LEFT))
			mlx_left_movement(m);
	}
}
