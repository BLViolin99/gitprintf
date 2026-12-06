/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:34:38 by blarson           #+#    #+#             */
/*   Updated: 2026/11/26 20:45:24 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
/*#include <stdio.h>

int	main(void)
{
	char	str[] = "z z z z z z z z z z z";
	int		c;
	int		i;
	int		n;

	c = 3;
	n = 4;
	i = 0;
	while (i < n)
	{	
		printf("mem %d: %d\n", i, str[i]);
		i++;
	}
	ft_memset(str, c, n);
	i = 0;
	while (i < n)
	{
		printf("NEW mem %d: %d\n", i, str[i]);
		i++;
	}
	return (0);
}*/