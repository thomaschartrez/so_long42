/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solong.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/10 14:42:25 by tchartre          #+#    #+#             */
/*   Updated: 2024/04/08 10:58:32 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SOLONG_H
# define SOLONG_H

# include "MLX42/include/MLX42/MLX42.h"
# include "printf/get_next_line.h"
# include "printf/ft_printf.h"
# include "printf/libft/libft.h"

typedef struct s_vars{
	void			*mlx;
	mlx_image_t		*floor;
	mlx_image_t		*wall;
	mlx_image_t		*exit;
	mlx_image_t		*hero;
	mlx_image_t		*collect;
	mlx_image_t		*nbtour;
	char			*t;
	char			**maptest;
	char			**map;
	int				tour;
	int				posx;
	int				posy;
	int				c1;
	int				c2;
	int				nbcollect;
	t_list			*s;
}	t_vars;

char	**new_map(char **argv, t_vars *m);
void	key(void *param);
void	add_list_image(t_vars *m, mlx_image_t *im);
void	ft_add_floor(t_vars *m, int i, int j);
void	ft_add_wall(t_vars *m, int i, int j);
void	ft_add_collect(t_vars *m, int i, int j);
void	ft_add_hero_right(t_vars *m, int i, int j);
void	ft_add_hero_up(t_vars *m, int i, int j);
void	ft_add_hero_left(t_vars *m, int i, int j);
void	ft_add_hero_down(t_vars *m, int i, int j);
void	ft_add_exit(t_vars *m, int i, int j);
void	ft_free_and_exit(t_vars *m);
int		ft_verif_finish_map(t_vars *m, int y, int x);
void	verif_map(t_vars *m);
void	window_map(char **map, t_vars *m);
int		checkmap(char *map);
char	**ft_cpy_map(t_vars *m);
#endif