/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/27 09:17:02 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/05 11:12:04 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "solong.h"

void	add_list_image(t_vars *m, mlx_image_t *im)
{
	t_list	*temp;
	t_list	*temp2;

	temp = m->s;
	temp2 = malloc(sizeof(t_list));
	if (temp2 == NULL)
	{
		ft_printf("Error\n, malloc crash");
		ft_free_and_exit(m);
	}
	temp = ft_lstlast(temp);
	temp->next = temp2;
	temp2->next = NULL;
	temp2->image = im;
}

t_vars	*init_t_vars(void)
{
	t_vars	*m;

	m = malloc(sizeof(t_vars));
	if (m == NULL)
	{
		ft_printf("Error\n, malloc crash");
		exit(2);
	}
	m->s = malloc(sizeof(t_list));
	if (m->s == NULL)
	{
		free(m);
		ft_printf("Error\n, malloc crash");
		exit(2);
	}
	m->s->image = NULL;
	m->s->next = NULL;
	return (m);
}

int	main(int argc, char **argv)
{
	t_vars	*m;
	mlx_t	*mlx;
	int		i;

	i = 0;
	m = init_t_vars();
	if (argc != 2)
		return (0);
	m->map = new_map(argv, m);
	if (m->map == NULL)
		return (0);
	verif_map(m);
	while (m->map[i] != NULL)
		i++;
	m->tour = 0;
	m->nbcollect = 0;
	m->mlx = mlx_init(ft_strlen(m->map[0]) * 60, i * 60, "solong", true);
	window_map(m->map, m);
	mlx_put_string(m->mlx, "nombre de tour : ", 5, 20);
	m->t = ft_itoa(m->tour++);
	m->nbtour = mlx_put_string(m->mlx, m->t, 180, 20);
	free(m->t);
	mlx = m->mlx;
	mlx_loop_hook(m->mlx, key, m);
	mlx_loop(m->mlx);
	ft_free_and_exit(m);
	mlx_terminate(mlx);
	return (0);
}
