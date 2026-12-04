/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yaattaou <yaattaou@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 21:31:00 by yaattaou         #+#    #+#              */
/*   Updated: 2026/12/04 11:58:57 by yaattaou        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putnbr(int n);
int	ft_putuint(unsigned int n);
int	ft_putstr(char *str);
int	ft_puthex(unsigned int n, int uppercase);
int	ft_putchar(int c);
int	ft_putptr(void *ptr);

#endif
.
