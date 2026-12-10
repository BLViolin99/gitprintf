/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:46:47 by blarson           #+#    #+#             */
/*   Updated: 2026/12/10 07:27:19 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft.h"

static int	vartype(va_list *args, const char *ptr, int count)
{
	if (*ptr == 'i' || *ptr == 'd' || *ptr == 'u')
		count = print_decimal(args, ptr, count);
	else if (*ptr == 'c')
		count = print_char(args, count);
	else if (*ptr == 's')
		count = print_str(args, count);
	else if (*ptr == 'X' || *ptr == 'x' || *ptr == 'p')
		count = print_hex(args, ptr, count);
	else if (*ptr == '%')
	{
		count++;
		ft_putchar_fd('%', 1);
	}
	else
		return (-1);
	return (count);
}

static int	check_str(va_list *args, const char *format, int count)
{
	int	i;

	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
				return (-1);
			count = vartype(args, &format[i], count);
			i++;
			if (count == -1)
				return (-1);
		}
		else
		{
			write(1, &format[i], 1);
			count++;
			i++;
		}
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	if (!format)
		return (-1);
	va_start(args, format);
	count = check_str(&args, format, 0);
	va_end(args);
	return (count);
}
