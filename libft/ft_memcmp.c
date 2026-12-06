/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:29:40 by blarson           #+#    #+#             */
/*   Updated: 2026/11/25 13:14:28 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;
	size_t			i;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>

int main(void)
{
    char    *s1 = "123456789abcdefg";
    char    *s2 = "123445566";
    char    s3[] = {'1', '2', '\0', '4', '5', '6'};
    size_t  n;
    int     result;
    
    n = 5;
    result = ft_memcmp(s1, s2, n);
    printf("Result is: %d\n", result);
    result = ft_memcmp(s1, s3, n);
    printf("Result is: %d\n", result);
    return (0);
}*/
