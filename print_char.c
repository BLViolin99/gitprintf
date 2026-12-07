/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:48:32 by blarson           #+#    #+#             */
/*   Updated: 2026/12/07 18:51:09 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	print_char(va_list *args, int count)
{
	char c;  
	
	c = (char)va_arg(*args, int);
	write(1, &c, 1);
	return (count + 1)
}