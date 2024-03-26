/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/27 09:17:02 by tchartre          #+#    #+#             */
/*   Updated: 2024/02/05 13:06:03 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

int	main(int argc, char **argv)
{
	t_vars	m;
	int		i;

	i = 0;
	if (argc != 2)
		return (0);
	m.tour = 0;
	m.nbcollect = 0;
	m.map = new_map(argv);
	if (m.map == NULL)
		return (0);
	verif_map(&m);
	while (m.map[i] != NULL)
		i++;
	m.mlx = mlx_init(ft_strlen(m.map[0]) * 60, i * 60, "solong", true);
	window_map(m.map, &m);
	mlx_put_string(m.mlx, "nombre de tour : ", 5, 20);
	m.t = ft_itoa(m.tour++);
	m.nbtour = mlx_put_string(m.mlx, m.t, 180, 20);
	free(m.t);
	mlx_loop_hook(m.mlx, key, &m);
	mlx_loop(m.mlx);
}
