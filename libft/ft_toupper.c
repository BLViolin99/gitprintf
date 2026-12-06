/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:30:01 by blarson           #+#    #+#             */
/*   Updated: 2026/11/24 13:58:25 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
	return (c);
}

/*#include <stdio.h>

int	main(void)
{
	char	c;

	c = ft_toupper('a');
	printf("a: - %c\n", c);
	c = ft_toupper('B');
	printf("B: - %c\n", c);
	c = ft_toupper('c');
	printf("c: - %c\n", c);
	c = ft_toupper('D');
	printf("D: - %c\n", c);
	c = ft_toupper('$');
	printf("$: - %c\n", c);
	return (0);
}*/
