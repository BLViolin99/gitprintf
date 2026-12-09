/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 07:48:33 by blarson           #+#    #+#             */
/*   Updated: 2026/12/09 18:44:25 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdint.h>

static int	print_hexnumb(char *base, long nbr, int count)
{
	if (nbr >= 16)
		count = print_hexnumb(base, nbr / 16, count);
	ft_putchar_fd(base[(nbr % 16)], 1);
	return (count + 1);
}

int	print_hex(va_list *args, const char *ptr, int count)
{
	char	*base;
	long	nbr;

	if (*ptr == 'p')
	{
		if (!ptr)
			return (count + (write(1, "(nil)", 5)));
		ft_putstr_fd("0x", 1);
		count += 2;
		base = "0123456789abcdef";
		nbr = (uintptr_t)va_arg(*args, void *);
	}
	else
		nbr = va_arg(*args, unsigned int);
	if (*ptr == 'x')
		base = "0123456789abcdef";
	else if (*ptr == 'X')
		base = "0123456789ABCDEF";
	count = print_hexnumb(base, nbr, count);
	return (count);
}
