/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:56:52 by blarson           #+#    #+#             */
/*   Updated: 2026/12/03 00:22:06 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*dest;
	size_t	check;

	if (start >= ft_strlen(s))
	{
		return (ft_strdup(""));
	}
	if (len > ft_strlen(s + start))
		check = ft_strlen(s + start);
	else
		check = len;
	i = 0;
	dest = malloc(sizeof(char) * check + 1);
	if (!dest)
		return (NULL);
	ft_strlcpy(dest, &s[start], len + 1);
	return (dest);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str[] = "Hello&1234567890abc.";
	size_t	n;
	int		start;
	char	*result;

	start = 6;
	n = 9;
	result = ft_substr(str, start, n);
	printf("Str: %s\n", str);
	printf("Str LENGHT: %zu\n", ft_strlen(str));
	printf("Result:  %s\n", result);
	printf("pos: %d - %c\n", start, str[start]);
	printf("Pos of %zuth char: %zu  ", n, n - 1 + start);
	if (n - 1 + start < ft_strlen(str))
		printf("- %c - Within Original String", str[n - 1 + start]);
	else
		printf("BEYOND END OF STRING");
	free(result);
	return (0);
}*/
