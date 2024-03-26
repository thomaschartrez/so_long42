/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/22 11:55:52 by tchartre          #+#    #+#             */
/*   Updated: 2023/11/08 11:22:31 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

int	ft_putnbr_fd(int n, int fd, int tt)
{
	tt++;
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return (tt + 10);
	}
	else
	{
		if (n < 0)
		{
			ft_putchar_fd('-', fd);
			tt++;
			n = -n;
		}
		if (n > 9)
		{
			tt = ft_putnbr_fd(n / 10, fd, tt);
			ft_putchar_fd((n % 10) + '0', fd);
		}
		else
			ft_putchar_fd(n + '0', fd);
	}
	return (tt);
}
