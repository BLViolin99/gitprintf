/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:54:34 by blarson           #+#    #+#             */
/*   Updated: 2026/11/24 10:06:27 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (i < size - 1 && src[i] != '\0')
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (ft_strlen(src));
}

/*#include <stdio.h>

int	main(void)
{
	char	dest[20];
	char	src[] = "Hello This is 17.";
	int		size;
	
	size = 10;
	ft_strlcpy(dest, src, size);
	printf("SRC string: %s\n", src);
	printf("COPY %d (size)\nDEST string: %s\n", size, dest);
	return (0);
}*/
