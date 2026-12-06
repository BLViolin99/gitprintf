/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:57 by blarson           #+#    #+#             */
/*   Updated: 2026/12/02 23:30:11 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}
/*
#include <stdio.h>

int	main(void)
{
	char	c;

	c = ft_tolower(64);
	printf("a: - %c\n", c);
	c = ft_tolower('B');
	printf("B: - %c\n", c);
	c = ft_tolower('c');
	printf("c: - %c\n", c);
	c = ft_tolower('D');
	printf("D: - %c\n", c);
	c = ft_tolower('$');
	printf("$: - %c\n", c);
	return (0);
}*/
