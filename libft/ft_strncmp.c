/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:13:40 by blarson           #+#    #+#             */
/*   Updated: 2026/12/03 00:23:38 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i + 1 < n && s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/*
#include <stdio.h>

int	main(void)
{
	char	s1[] = "abcdefgh";
	char	s2[] = "abcdw0yz";
	int		res;
	
	res = ft_strncmp(s1, s2, 4);
	printf("Res = : %d ", res);
	res = ft_strncmp(s1, s2, 8);
	printf("Res = : %d ", res);
	res = ft_strncmp(s1, s2, 10);
	printf("Res = : %d ", res);
	res = ft_strncmp(s1, s2, 0);
	printf("Res = : %d ", res);
	return (0);
}
*/