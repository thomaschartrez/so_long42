/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/31 16:37:32 by tchartre          #+#    #+#             */
/*   Updated: 2023/11/08 11:45:43 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>
# include <stdio.h>

int	ft_printf(const char *c, ...);
int	ft_putnbr_hexadecimal(unsigned int n, int i, int tt);
int	ft_putnbr_unsigned_fd(unsigned int n, int fd, int tt);
int	putp(void *c, int tt);

#endif