/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:46:47 by blarson           #+#    #+#             */
/*   Updated: 2026/12/06 21:40:35 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Consider: this type of helper function : receive args, type va_list
// int print_decimal(va_list *args, int count)  (for %i, %d)
// {
//     int nbr;
//     nbr = va_arg(args, int);
//     use some sort of ft_putnbr here
// }

// int print_char(va_list *args, int);
// char c;  c = (char)va_arg(*args, int);
// write(1, &c, 1);
// return (count + 1);

#include <stdarg.h>
#include "ft_printf.h"

// int	vartype(char c, int count)
// {
// 	if (c == 'c')
// 		count = print_char(args, count);
// 	else if (c == 's')
// 		count = print_str(args, count);
// 	else if (c == 'i' || c == 'd')
// 		count = numbprint(args, count);
// 	else if (c == 'X' || c == 'x')
// 		count = hexprint(c, (args, HH) count)
// 	return (count)
// }

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		i;

	count = 0;
	i = 0;
	va_start(args, format);
	while (format[i])
	{
		// if (format[i] == '%')
		// {
		// 	i++;
		// 	count = vartype(format[i], count);
		// }
		write(1, &format[i], 1);
		count++;
		i++;
	}
	
	return (count);
}
