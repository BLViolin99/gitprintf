/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:14:54 by blarson           #+#    #+#             */
/*   Updated: 2026/12/02 23:45:33 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	if (c == '\0')
		return ((char *)s);
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*str = "Hello ABCdef. HeMMO QRStuv.";
	char	c = '.';
	char	*res;

	res = ft_strchr(str, c);
	if (res == NULL)
		printf("Character not found \n");
	else
		printf("Found: %c : STRING: %s:\nHERE:   %s\n", c, str, res);
	return (0);
}*/
