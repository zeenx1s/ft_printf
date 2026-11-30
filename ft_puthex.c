/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_puthex.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yaattaou <yaattaou@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 05:15:36 by yaattaou         #+#    #+#              */
/*   Updated: 2026/11/30 00:01:15 by yaattaou        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int n, int upper)
{
	int		i;
	char	*s;

	if (upper)
		s = "0123456789ABCDEF";
	else
		s = "0123456789abcdef";
	i = 0;
	if (n >= 16)
	{
		i += ft_puthex(n / 16, upper);
	}
	i += write(1, &s[n % 16], 1);
	return (i);
}
