/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:57:58 by blarson           #+#    #+#             */
/*   Updated: 2026/12/02 23:06:52 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	return ((c > 47 && c < 58) || (c >= 'A' && c <= 'Z')
		|| (c >= 'a' && c <= 'z'));
}
/*
#include <stdio.h>

int	main(void)
{
	printf("B: %d\n", ft_isalnum('B'));
	printf("a: %d\n", ft_isalnum('a'));
	printf("@: %d\n", ft_isalnum('@'));
	printf("8: %d\n", ft_isalnum('8'));
	printf("8: %d\n", ft_isalnum('['));
	return (0);
}*/
