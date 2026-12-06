/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:43:56 by blarson           #+#    #+#             */
/*   Updated: 2026/12/03 20:29:38 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	return ((c > 64 && c < 91) || (c > 96 && c < 123));
}
/*#include <stdio.h>

int	main(void)
{
	printf("B: %d\n", ft_isalpha('B'));
	printf("a: %d\n", ft_isalpha('a'));
	printf("@: %d\n", ft_isalpha('@'));
	return (0);
}*/
