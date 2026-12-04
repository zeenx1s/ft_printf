/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putptr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yaattaou <yaattaou@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 00:48:09 by yaattaou         #+#    #+#              */
/*   Updated: 2026/12/04 11:58:43 by yaattaou        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	put_long_hex(unsigned long addres)
{
	char	*hex;
	int		count;

	count = 0;
	hex = "0123456789abcdef";
	if (addres >= 16)
		count += put_long_hex(addres / 16);
	write(1, &hex[addres % 16], 1);
	count++;
	return (count);
}

int	ft_putptr(void *ptr)
{
	unsigned long	addr;
	int				count;

	if (!ptr)
		return (write(1, "(nil)", 5));
	count = write(1, "0x", 2);
	addr = (unsigned long) ptr;
	count += put_long_hex(addr);
	return (count);
}
.
