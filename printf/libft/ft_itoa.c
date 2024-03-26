/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/21 21:13:37 by tchartre          #+#    #+#             */
/*   Updated: 2023/10/24 14:51:25 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static char	*remp_itoa(int signe, int n, char *c)
{
	int	i;
	int	temp;

	temp = n;
	i = 0;
	while (temp > 0)
	{
		temp = temp / 10;
		i++;
	}
	c = malloc(sizeof(char) * (i + 1 + signe));
	if (c == NULL)
		return (NULL);
	c[i + signe] = '\0';
	while ((i--) + signe > 0)
	{
		c[i + signe] = (n % 10) + '0';
		n = n / 10;
	}
	if (signe == 1)
		c[0] = '-';
	return (c);
}

static char	*ft_min_and_zero(int n)
{
	char	*c;

	c = NULL;
	if (n == 0)
	{
		c = malloc(sizeof(char) * 2);
		if (c == NULL)
			return (NULL);
		c[0] = '0';
		c[1] = '\0';
		return (c);
	}
	c = remp_itoa(1, 2147483647, c);
	if (c == NULL)
		return (NULL);
	c[10] = '8';
	return (c);
}

char	*ft_itoa(int n)
{
	char	*c;
	int		signe;

	c = NULL;
	if (n == 0 || n == -2147483648)
	{
		c = ft_min_and_zero(n);
		if (c == NULL)
			return (NULL);
		return (c);
	}
	signe = 0;
	if (n < 0)
	{
		signe = 1;
		n = -n;
	}
	c = remp_itoa(signe, n, c);
	if (c == NULL)
		return (NULL);
	return (c);
}
