/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:46:36 by blarson           #+#    #+#             */
/*   Updated: 2026/11/24 10:12:32 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*d;
	unsigned char	*s;

	i = 0;
	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
/*#include <stdio.h>

int	main(void)
{
	char	str[] = "abcdefghijklmnop";
	char	dest[17];
	int		i;
	int		n;

	i = 0;
	n = 7;
	ft_memcpy(dest, str, n);
	dest[n] = '\0';
	while (i < n)
	{
		printf("%c", dest[i]);
		i++;
	}
	return (0);
}*/
