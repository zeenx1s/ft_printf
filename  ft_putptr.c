/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*    ft_putptr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yaattaou <yaattaou@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 00:48:09 by yaattaou         #+#    #+#              */
/*   Updated: 2026/12/02 06:46:45 by yaattaou        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "tf_printf.h"

static int	put_long_hex(unsigned long adress)
{
	char	*hex;
	int		count;

	count = 0;
	hex = "0123456789abcdef";
	if (adress >= 16)
		count += put_long_hex(adress / 16);
	write(1, &hex[num % 16], 1);
	count++;
	return (count);
}

int	ft_putptr(void *ptr)
{
}
