/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/26 15:57:32 by tchartre          #+#    #+#             */
/*   Updated: 2023/11/16 11:27:59 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_strjoin_part2(char *new_line, char *buffer, char *temp)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (new_line != NULL)
	{
		while (new_line[i] != '\0')
		{
			temp[i] = new_line[i];
			i++;
		}
	}
	while (buffer[j] != '\0')
	{
		temp[i + j] = buffer[j];
		j++;
	}
	return (temp);
}

char	*ft_strjoin(char *new_line, char *buffer)
{
	char	*temp;
	int		i;
	int		j;

	if (buffer == NULL)
		return (buffer);
	j = 0;
	i = 0;
	if (new_line != NULL)
		while (new_line[i] != '\0')
			i++;
	while (buffer[j] != '\0')
		j++;
	temp = malloc(sizeof(char) * (i + j + 1));
	if (temp == NULL)
	{
		if (new_line != NULL)
			free(new_line);
		return (NULL);
	}
	temp = ft_strjoin_part2(new_line, buffer, temp);
	temp[i + j] = '\0';
	if (new_line != NULL)
		free(new_line);
	return (temp);
}

int	ft_find_bzero(char *s, long int j)
{
	char		*c;
	long int	i;

	i = 0;
	if (s == NULL)
		return (-1);
	if (j == 0)
	{
		while (s[i] != '\0')
		{
			if (s[i] == '\n')
				return (1);
			i++;
		}
		return (0);
	}
	c = (char *) s;
	while (j > i)
	{
		c[i] = '\0';
		i++;
	}
	return (i);
}

char	*newbuf2(char *buffer, char *addline, int i)
{
	int	j;

	j = 0;
	while (buffer[i] != '\0')
	{
		addline[j] = buffer[i];
		i++;
		j++;
	}
	addline[j] = '\0';
	i = 0;
	while (addline[i] != '\0')
	{
		buffer[i] = addline[i];
		i++;
	}
	buffer[i] = '\0';
	while (i++ < BUFFER_SIZE)
		buffer[i] = '\0';
	if (buffer[0] == '\0')
		buffer = NULL;
	free (addline);
	return (buffer);
}

char	*newline2(char *line, char *buffer)
{
	line = endline(line, buffer);
	if (line[0] == '\0')
		return (free(line), NULL);
	newbuf(buffer, line);
	if (line == NULL)
		return (NULL);
	return (line);
}
