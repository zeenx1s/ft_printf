/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_puthex.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yaattaou <yaattaou@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 05:15:36 by yaattaou         #+#    #+#              */
/*   Updated: 2026/11/28 06:26:35 by yaattaou        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int n, int uppercase)
{
	int		i;
	char	*s;

	if (c == 'x')
		s = "0123456789abcdef";
	else
		s = "0123456789ABCDEF";
	i = 0;
	if (n >= 16)
	{
		i += ft_puthex(n / 16, c);
	}
	i += write(1, &s[n % 16], 1);
	return (i);
}
