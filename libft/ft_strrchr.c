/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:57:27 by blarson           #+#    #+#             */
/*   Updated: 2026/12/02 23:45:58 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*marker;

	marker = NULL;
	while (*s)
	{
		if (*s == (unsigned char)c)
			marker = (char *)s;
		s++;
	}
	if (c == '\0')
		return ((char *)s);
	return (marker);
}
/*
#include <stdio.h>

int main(void)
{
    char    *str = "Hello ABCdef. HeMMO QRStuv.";
    char    c = 'O';
    char    *res;

    res = ft_strrchr(str, c);
    if (res == NULL)
        printf("Character not found \n");
    else
        printf("Found: %c : STRING: %s:\nHERE:   %s\n", c, str, res);
    return (0);
}*/
