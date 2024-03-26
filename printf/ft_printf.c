/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/31 15:25:28 by tchartre          #+#    #+#             */
/*   Updated: 2023/11/08 19:25:20 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	gestion_printf(char c, va_list *params, int tt)
{
	if (c == '%')
		ft_putchar_fd('%', 1);
	if (c == 'c')
		ft_putchar_fd(va_arg(*params, int), 1);
	if (c == '%' || c == 'c')
		return (1);
	if (c == 's')
		return (ft_putstr_fd(va_arg(*params, char *), 1));
	if (c == 'p')
		return (putp(va_arg(*params, void *), tt));
	if (c == 'd' || c == 'i')
		return (ft_putnbr_fd(va_arg(*params, int), 1, 0));
	if (c == 'u')
		return (ft_putnbr_unsigned_fd(va_arg(*params, unsigned int)
				, 1, 0));
	if (c == 'X')
		return (ft_putnbr_hexadecimal((unsigned int)va_arg(*params, int)
				, 1, 0));
	if (c == 'x')
		return (ft_putnbr_hexadecimal((unsigned int)va_arg(*params, int)
				, 0, 0));
	return (tt);
}

int	ft_printf(const char *c, ...)
{
	int		i;
	int		tt;
	va_list	params;

	if (c == 0)
		return (-1);
	va_start(params, c);
	i = 0;
	tt = 0;
	while (c[i] != '\0')
	{
		if (c[i] == '%')
		{
			tt = tt + gestion_printf(c[i + 1], &params, tt);
			i = i + 2;
		}
		else
		{
			tt++;
			ft_putchar_fd(c[i], 1);
			i++;
		}
	}
	return (tt);
}
