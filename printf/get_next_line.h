/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/26 15:51:43 by tchartre          #+#    #+#             */
/*   Updated: 2023/11/15 13:28:59 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

char	*get_next_line(int fd);
char	*ft_strjoin(char *new_line, char *stock_line);
int		ft_find_bzero(char *s, long int j);
char	*newbuf2(char *buffer, char *addline, int i);
char	*newline2(char *line, char *buffer);
char	*endline(char *line, char *buffer);
void	newbuf(char *buffer, char *line);

#endif