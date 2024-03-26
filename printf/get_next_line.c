/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/29 21:39:51 by tchartre          #+#    #+#             */
/*   Updated: 2023/11/16 11:26:55 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

static char	*endline2(char *line, char *buffer, char *addline)
{
	int	i;

	i = 0;
	while (buffer[i] != '\0' && buffer[i] != '\n')
	{
		addline[i] = buffer[i];
		i++;
	}
	if (buffer[i] == '\n')
	{
		addline[i] = '\n';
		i++;
	}
	addline[i] = '\0';
	line = ft_strjoin(line, addline);
	free (addline);
	if (line == NULL)
		return (NULL);
	return (line);
}

char	*endline(char *line, char *buffer)
{
	int		i;
	char	*addline;

	if (buffer == NULL)
	{
		if (line != NULL)
			free(line);
		return (NULL);
	}
	i = 0;
	while (buffer[i] != '\0' && buffer[i] != '\n')
		i++;
	addline = malloc(sizeof(char) * i + 2);
	if (addline == NULL)
		return (free(line), NULL);
	line = endline2(line, buffer, addline);
	if (line == NULL)
	{
		if (line == NULL)
			return (NULL);
		return (free(line), NULL);
	}
	return (line);
}

void	newbuf(char *buffer, char *line)
{
	int		i;
	int		j;
	char	*addline;

	i = 0;
	while (buffer[i] != '\0' && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\0' || line == NULL)
	{
		buffer = NULL;
		return ;
	}
	i++;
	j = 0;
	while (buffer[j + i] != '\0')
		j++;
	addline = malloc(sizeof(char) * j + 1);
	if (addline == NULL)
	{
		if (line == NULL)
			return ;
		return (free(line));
	}
	buffer = newbuf2(buffer, addline, i);
}

static char	*newline(char *line, char *buffer, int fd)
{
	int	r;

	while (ft_find_bzero(buffer, 0) == 0)
	{
		ft_find_bzero(buffer, BUFFER_SIZE);
		r = read(fd, buffer, BUFFER_SIZE);
		if (r == -1)
		{
			if (line != NULL)
				free(line);
			buffer = NULL;
			return (NULL);
		}
		if (r == 0)
			break ;
		if (ft_find_bzero(buffer, 0) == 0)
			line = ft_strjoin(line, buffer);
		if (line == NULL)
			return (NULL);
	}
	line = newline2(line, buffer);
	return (line);
}

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	char		*line;

	if (fd < 0)
		return (NULL);
	line = NULL;
	if (ft_find_bzero(buffer, 0) > 0)
	{
		line = endline(line, buffer);
		if (line[0] == '\0')
			return (free(line), NULL);
		newbuf(buffer, line);
		return (line);
	}
	if (ft_find_bzero(buffer, 0) == 0)
	{
		line = ft_strjoin(line, buffer);
		if (line == NULL)
			return (NULL);
	}
	line = newline(line, buffer, fd);
	return (line);
}
