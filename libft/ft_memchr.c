/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:43:49 by blarson           #+#    #+#             */
/*   Updated: 2026/11/26 10:38:21 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((void *)(ptr + i));
		i++;
	}
	return (NULL);
}
/*
#include <stdio.h>

int main(void)
{
    char    str[] = {'a', 'b', 'c', '\0', 'd', 'e'};
    size_t     n;
    char    *ptr;

    n = 5;
    ptr = ft_memchr(str, 'd', n);
    if (ptr == NULL)
        return (0);
    printf("Found: %c within %zu characters.", ptr[0], n);
    return (0);
}*/
