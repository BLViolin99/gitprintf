/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 08:57:39 by blarson           #+#    #+#             */
/*   Updated: 2026/11/26 17:40:27 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	return (ft_substr(s1, start, end - start));
}
/*
#include <stdio.h>

int	main(void)
{
	char	s1[] = "65123456";
	char	set[] = "56";
	char	*result;
	
	printf("Trim set = %s\n", set);
	result = ft_strtrim(s1, set);
	printf("FROM s1:  %s\nResult:  %s\n", s1, result);
	// NULL Check
	result = ft_strtrim(NULL, "abc");
	printf("Trim 'abc' FROM NULL: \nResult:  %s\n", result);
	result = ft_strtrim("abc", NULL);	
	printf("Trim NULL FROM 'abc':\nResult:  %s\n", result);
	free(result);
	return (0);
}*/
