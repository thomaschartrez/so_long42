/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hexadecimal.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/31 18:08:15 by tchartre          #+#    #+#             */
/*   Updated: 2023/11/08 17:58:57 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

static char	ft_hexa(int n, int i)
{
	if (n < 10)
		return (n + '0');
	if (n == 10)
		return ('a' - (32 * i));
	if (n == 11)
		return ('b' - (32 * i));
	if (n == 12)
		return ('c' - (32 * i));
	if (n == 13)
		return ('d' - (32 * i));
	if (n == 14)
		return ('e' - (32 * i));
	return ('f' - (32 * i));
}

int	ft_putnbr_hexadecimal(unsigned int n, int i, int tt)
{
	tt++;
	if (n > 15)
	{
		tt = ft_putnbr_hexadecimal(n / 16, i, tt);
		ft_putchar_fd(ft_hexa(n % 16, i), 1);
	}
	else
		ft_putchar_fd(ft_hexa(n % 16, i), 1);
	return (tt);
}

int	ft_putnbr_unsigned_fd(unsigned int n, int fd, int tt)
{
	tt++;
	if (n > 9)
	{
		tt = ft_putnbr_fd(n / 10, fd, tt);
		ft_putchar_fd((n % 10) + '0', fd);
	}
	else
		ft_putchar_fd(n + '0', fd);
	return (tt);
}

static int	ft_putnbr_hexadecimal_long(unsigned long int n, int tt)
{
	tt++;
	if (n > 15)
	{
		tt = ft_putnbr_hexadecimal_long(n / 16, tt);
		ft_putchar_fd(ft_hexa(n % 16, 0), 1);
	}
	else
		ft_putchar_fd(ft_hexa(n % 16, 0), 1);
	return (tt);
}

int	putp(void *c, int tt)
{
	unsigned long int	i;

	i = (unsigned long int)c;
	if (c == NULL)
	{
		write(1, "0x0", 3);
		return (3);
	}
	write(1, "0x", 2);
	tt = ft_putnbr_hexadecimal_long(i, 0);
	return (tt + 2);
}
