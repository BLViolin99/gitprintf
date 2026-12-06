/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:18:53 by blarson           #+#    #+#             */
/*   Updated: 2026/11/24 10:12:48 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	copy_forw(unsigned char *d, unsigned char *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
}

static void	copy_backw(unsigned char *d, unsigned char *s, size_t n)
{
	size_t	i;

	i = n;
	while (i > 0)
	{
		i--;
		d[i] = s[i];
	}
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*s;
	unsigned char	*d;

	if (n == 0)
		return (dest);
	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	if (dest < src)
		copy_forw(d, s, n);
	else
		copy_backw(d, s, n);
	return (dest);
}
/*#include <stdio.h>

int	main(void)
{
	char	src[] = "1234567890";
	char	dest[11];
	char	*d2;
	int		n;
	int		i;

	n = 5;
	i = 0;
	d2 = src + 2;
	ft_memmove(dest, src + 4, n);
	while (i < n)
	{
		printf("%c ", dest[i]);
		i++;
	}
	ft_memmove(d2, src, n);
	printf("\n Overlap: \n");
	i = 0;
	while (i < 10)
	{
		printf("%c ", src[i]);
		i++;
	}
	return (0);
}*/
