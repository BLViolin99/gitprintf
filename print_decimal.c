/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_decimal.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:59:06 by blarson           #+#    #+#             */
/*   Updated: 2026/12/08 13:11:06 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_number(long nbr, int count)
{
	if (nbr < 0)
	{
		ft_putchar_fd('-', 1);
		nbr = -nbr;
		count++;
	}
	if (nbr >= 10)
		count = print_number(nbr / 10, count);
	ft_putchar_fd((nbr % 10) + '0', 1);
	return (count + 1);
}

static int	print_unsigned(unsigned int nbr, int count)
{
	if (nbr >= 10)
		count = print_unsigned(nbr / 10, count);
	ft_putchar_fd((nbr % 10) + '0', 1);
	return (count + 1);
}

int	print_decimal(va_list *args, const char *ptr, int count)
{
	long			nbr;
	unsigned int	unbr;
	
	if (*ptr == 'u')
	{
		unbr = va_arg(*args, unsigned int);
		return (print_unsigned(unbr, count));
	}
	else
	{
		nbr = va_arg(*args, int);
		return (print_number(nbr, count));
	}
	
}