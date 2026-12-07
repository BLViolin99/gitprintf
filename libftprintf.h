/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:46:54 by blarson           #+#    #+#             */
/*   Updated: 2026/12/07 19:49:09 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdlib.h>
#include <stdarg.h>
#include "libft.h"

int	printf(const char *format, ...);
int	print_char(va_list *args, int count);
int	print_decimal(va_list *args, char *ptr, int count, int is_z);

#endif