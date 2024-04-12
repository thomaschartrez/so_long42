/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/27 09:17:02 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/11 14:03:09 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

t_vars	*init_t_vars(void)
{
	t_vars	*m;

	m = malloc(sizeof(t_vars));
	if (m == NULL)
	{
		ft_printf("Error\nMalloc crash");
		exit(2);
	}
	m->tour = 0;
	m->nbcollect = 0;
	return (m);
}

static void	init_mlx2(t_vars *m, int i, int j, int k)
{
	if (m->taillex > 64 || m->tailley > 32)
	{
		if ((m->taillex / 64) >= (m->tailley / 32))
		{
			m->taillex = ((64 * 60) / m->taillex / k);
			m->tailley = m->taillex;
		}
		else
		{
			m->tailley = ((32 * 60) / m->tailley / k);
			m->taillex = m->tailley;
		}
		m->mlx = mlx_init((m->taillex * i), (m->taillex * j), "solong", true);
	}
	else
	{
		m->mlx = mlx_init(m->taillex * 60, m->tailley * 60, "solong", true);
		m->tailley = 60;
		m->taillex = 60;
	}	
}

static void	init_mlx(t_vars *m)
{
	int	i;
	int	j;
	int	k;

	i = m->taillex;
	j = m->tailley;
	k = 1;
	if (m->taillex > 64 || m->tailley > 32)
		k = 2;
	if (m->tailley > 128 || m->taillex > 256)
	{
		ft_printf("Error\nla map est trop grande\n");
		ft_free_and_exit(m);
		exit(2);
	}
	init_mlx2(m, i, j, k);
	if (!m->mlx)
	{
		ft_printf("Error\nmlx crash\n");
		ft_free_and_exit(m);
		exit(2);
	}
	window_map(m->map, m);
	add_tour(m);
}

int	main(int argc, char **argv)
{
	t_vars	*m;
	mlx_t	*mlx;

	if (argc != 2)
		return (0);
	m = init_t_vars();
	m->map = new_map(argv, m);
	if (m->map == NULL)
		return (0);
	verif_map(m);
	init_mlx(m);
	mlx = m->mlx;
	mlx_key_hook(m->mlx, &key, m);
	mlx_loop(m->mlx);
	ft_free_and_exit(m);
	mlx_terminate(mlx);
	return (0);
}
