/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:46:47 by blarson           #+#    #+#             */
/*   Updated: 2026/12/08 00:00:45 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

static int	vartype(va_list *args, char *ptr, int count)
{
	int	is_z;

	is_z = 0;
	if (*ptr == 'z')
	{
		ptr++;
		is_z = 1;
		if (!(*ptr == 'd' || *ptr == 'i' || *ptr == 'u'))
			return (-1);
	}
	if (*ptr == 'i' || *ptr == 'd' || *ptr == 'u')
		count = print_decimal(&args, &ptr, count, is_z);
	else if (*ptr == 'c')
		count = print_char(&args, count);
	else if (*ptr == 's')
		count = print_str(args, count);
	// else if (c == 'X' || c == 'x')
		// count = hexprint(c, (args, HH) count)
	return (count);
}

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
		if (format[i] == '%')
		{
			i++;
			count = vartype(&args, &format[i], count);
			if (count == -1)
				return (0);
		}
		write(1, &format[i], 1);
		count++;
		i++;
	}
	va_end(args);
	return (count);
}
