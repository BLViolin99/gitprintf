/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:11:09 by blarson           #+#    #+#             */
/*   Updated: 2026/11/28 16:11:24 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/*
static void	alt_cap(unsigned int i, char *c)
{
	if (i % 2 == 0)
		*c = (char)ft_toupper(*c);
	else
		*c = (char)(ft_tolower(*c));
}

#include <stdio.h>

int	main(void)
{
    char	str[] = "abcABCdefDEF12345";

	printf("Original: %s\n", str);
	ft_striteri(str, alt_cap);
	printf("Alt-Cap Function: %s\n", str);
	ft_striteri(NULL, alt_cap);
	return (0);
}*/