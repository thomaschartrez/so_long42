/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hook.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/22 12:36:03 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/05 10:14:24 by tchartre         ###   ########.fr       */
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
			ft_add_floor(m, m->posy * 60, (m->posx - 1) * 60);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_left(m, m->posy * 60, (m->posx - 1) * 60);
		m->posx--;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		m->t = ft_itoa(m->tour++);
		m->nbtour = mlx_put_string(m->mlx, m->t, 180, 20);
		free(m->t);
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
			ft_add_floor(m, (m->posy + 1) * 60, m->posx * 60);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_down(m, (m->posy + 1) * 60, m->posx * 60);
		m->posy++;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		m->t = ft_itoa(m->tour++);
		m->nbtour = mlx_put_string(m->mlx, m->t, 180, 20);
		free(m->t);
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
			ft_add_floor(m, m->posy * 60, (m->posx + 1) * 60);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_right(m, m->posy * 60, (m->posx + 1) * 60);
		m->posx++;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		m->t = ft_itoa(m->tour++);
		m->nbtour = mlx_put_string(m->mlx, m->t, 180, 20);
		free(m->t);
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
			ft_add_floor(m, (m->posy - 1) * 60, m->posx * 60);
		m->map[m->posy][m->posx] = '0';
		mlx_delete_image(m->mlx, m->hero);
		ft_add_hero_up(m, (m->posy - 1) * 60, m->posx * 60);
		m->posy--;
		m->map[m->posy][m->posx] = 'P';
		mlx_delete_image(m->mlx, m->nbtour);
		m->t = ft_itoa(m->tour++);
		m->nbtour = mlx_put_string(m->mlx, m->t, 180, 20);
		free(m->t);
	}
	return (0);
}

void	key(void *param)
{
	t_vars	*m;
	int		i;

	m = param;
	i = 0;
	while (i < 60000000)
		i++;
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
