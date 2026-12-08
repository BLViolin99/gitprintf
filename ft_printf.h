/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:46:54 by blarson           #+#    #+#             */
/*   Updated: 2026/12/08 13:10:47 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdlib.h>
#include <stdarg.h>
#include "libft.h"

int	ft_printf(const char *format, ...);
int	print_char(va_list *args, int count);
int	print_decimal(va_list *args, const char *ptr, int count);
int	print_str(va_list *args, int count);
int	print_hex(va_list *args, const char *ptr, int count);

#endif