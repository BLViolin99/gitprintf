/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 07:55:25 by blarson           #+#    #+#             */
/*   Updated: 2026/11/26 17:38:45 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*joind;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	joind = malloc(sizeof(char) * (len1 + len2 + 1));
	if (!joind)
		return (NULL);
	ft_strlcpy(joind, s1, len1 + 1);
	ft_strlcat(joind, s2, len1 + len2 + 1);
	joind[len1 + len2] = '\0';
	return (joind);
}
/*
#include <stdio.h>

int	main(void)
{
	char	s1[] = "12345";
	char	s2[] = "";
	char	*res;

	res = ft_strjoin(s1, s2);
	printf("Result:  %s", res);
	free(res);
	return (0);
}*/
