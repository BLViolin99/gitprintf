/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:51:13 by blarson           #+#    #+#             */
/*   Updated: 2026/11/24 10:06:54 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (i < size && dest[i])
		i++;
	if (i == size)
		return (size + ft_strlen(src));
	j = 0;
	while (src[j] && size - 1 > j + i)
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[j + i] = '\0';
	return (i + ft_strlen(src));
}
/*#include <stdio.h>
#include <string.h>

int main(void)
{
	char	dest[15] = "Original";
	char	*src = "123456789"; // correct result is 17 if appended
	char	dest1[15] = "";
	char	*src1 = "";
	int		res;

	res = ft_strlcat(dest, src, 12);
	printf("Result: %s and %d\n", dest, res);
	strcpy(dest, "Original"); // reset dest
	res = ft_strlcat(dest, src, 16);
	printf("Result: %s and %d\n", dest, res);
	strcpy(dest, "Original"); // reset dest
	res = ft_strlcat(dest, src, 7);
	printf("Result: %s and %d\n", dest, res);
	strcpy(dest, "Original"); // reset dest
	res = ft_strlcat(dest, src, 5);
	printf("Result: %s and %d\n", dest, res);
	strcpy(dest, "Original"); // reset dest
	res = ft_strlcat(dest1, src1, 5);
	printf("Result: %s and %d\n", dest1, res);
	res = ft_strlcat(dest1, src, 5);
	printf("Result: %s and %d\n", dest1, res);
	return (0);
}*/
