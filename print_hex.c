/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 07:48:33 by blarson           #+#    #+#             */
/*   Updated: 2026/12/10 08:13:23 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_hexnumb(char *base, unsigned long nbr, int count)
{
	if (nbr >= 16)
		count = print_hexnumb(base, nbr / 16, count);
	ft_putchar_fd(base[(nbr % 16)], 1);
	return (count + 1);
}

int	print_hex(va_list *args, const char *ptr, int count)
{
	char			*base;
	unsigned long	nbr;
	void			*pointer;

	if (*ptr == 'p')
	{
		pointer = va_arg(*args, void *);
		if (!pointer)
			return (count + (write(1, "(nil)", 5)));
		ft_putstr_fd("0x", 1);
		count += 2;
		base = "0123456789abcdef";
		nbr = (unsigned long)pointer;
	}
	else
		nbr = va_arg(*args, unsigned int);
	if (*ptr == 'x')
		base = "0123456789abcdef";
	else if (*ptr == 'X')
		base = "0123456789ABCDEF";
	return (print_hexnumb(base, nbr, count));
}
