/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:24:28 by blarson           #+#    #+#             */
/*   Updated: 2026/11/26 18:43:21 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str[14] = "23232323232378";
	int		n;
	int		i;

	i = 0;
	n = 6;
	ft_bzero(str + 3, n);
	while (i < 14)
	{
		printf("Mem %d: %d\n", i, str[i]);
		i++;
	}
	return (0);
}*/
