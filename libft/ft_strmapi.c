/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 09:13:49 by blarson           #+#    #+#             */
/*   Updated: 2026/11/27 15:15:24 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*result;
	size_t	i;

	i = 0;
	if (!s || !f)
		return (NULL);
	result = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!result)
		return (NULL);
	while (s[i])
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}

/*static char	to_upper_wrap(unsigned int i, char c)
{
	(void)i;
	return ((char)ft_toupper(c));
}

static char	altern_cap(unsigned int i, char c)
{
	if (i % 2 == 0)
		return ((char)ft_toupper(c));
	return ((char)ft_tolower(c));
}

#include <stdio.h>

int	main(void)
{
	char	str[] = "aaBBccDDeeFFggHH12345";
	char	str1[] = "AAbbCCddEEff67890";
	char	*res;
	
	res = ft_strmapi(str, to_upper_wrap);
	printf("Original:  %s\n To-Upper:  %s\n\n", str, res);
	free (res);
	res = ft_strmapi(str1, altern_cap);
	printf("Original:  %s\n Altn-Cap:  %s\n\n", str1, res);
	free (res);
	return (0);
}*/