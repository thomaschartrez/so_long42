/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/21 19:25:05 by tchartre          #+#    #+#             */
/*   Updated: 2023/12/11 18:12:42 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"
/*
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	j;
	size_t	k;
	size_t	i;
	char	*s3;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	i = ft_strlen(s1) + ft_strlen(s2);
	s3 = malloc(sizeof(char) * i + 1);
	if (s3 == NULL)
		return (NULL);
	j = 0;
	k = 0;
	while (s1[j])
	{
		s3[j] = s1[j];
		j++;
	}
	while (s2[k])
	{
		s3[j + k] = s2[k];
		k++;
	}
	s3[j + k] = '\0';
	free(s1);
	return (s3);
}
*/