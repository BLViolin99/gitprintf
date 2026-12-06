/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:21:35 by blarson           #+#    #+#             */
/*   Updated: 2026/11/26 18:52:18 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *str, char c)
{
	int	inword;
	int	count;

	inword = 0;
	count = 0;
	while (*str)
	{
		if (*str != c && !inword)
		{
			count++;
			inword = 1;
		}
		else if (*str == c)
			inword = 0;
		str++;
	}
	return (count);
}

static int	wrd_ptr(char **ptr, char const *str, char c)
{
	size_t	i;
	size_t	j;
	int		word;

	i = 0;
	word = 0;
	while (str[i])
	{
		if (str[i] == c)
			i++;
		else
		{
			j = 0;
			while (str[i + j] && str[i + j] != c)
				j++;
			ptr[word] = ft_substr(str, i, j);
			if (!ptr[word])
				return (word);
			i = i + j;
			word++;
		}
	}
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;
	int		wrdcount;
	int		success;

	if (!s)
		return (NULL);
	wrdcount = count_words(s, c);
	ptr = malloc(sizeof(char *) * (wrdcount + 1));
	if (!ptr)
		return (NULL);
	ptr[wrdcount] = NULL;
	success = wrd_ptr(ptr, s, c);
	if (success != wrdcount)
	{
		while (success > 0)
			free(ptr[--success]);
		free(ptr);
		return (NULL);
	}
	return (ptr);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str[] = "Try -to split -me up!";
	char	c = '-';
	char	**result;
	int		i;
	
	result = ft_split(str, c);
	i =0;
	printf("ORIG: %s\n", str);
	while (result[i])
	{
		printf("Word %d: %s\n", i, result[i]);
		i++;
	}
	free(result);
	return (0);
}*/
