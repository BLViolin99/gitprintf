/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 15:14:30 by blarson           #+#    #+#             */
/*   Updated: 2026/12/02 16:02:41 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	sign;
	int	numb;

	i = 0;
	numb = 0;
	sign = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		numb = (numb * 10) + (str[i] - '0');
		i++;
	}
	return (numb * sign);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str1[] = " -123abc45";
	char	str2[] = "abc123";
	char	str3[] = " +0";
	char	str4[] = "-4256ab323";
	char	str5[] = "	43452a";
	int		result;

	result = ft_atoi(str1);
	printf("1 is %s, and number is %d\n", str1, result);
	result = ft_atoi(str2);
	printf("2 is %s, and number is %d\n", str2, result);
	result = ft_atoi(str3);
	printf("3 is %s, and number is %d\n", str3, result);
	result = ft_atoi(str4);
	printf("4 is %s, and number is %d\n", str4, result);
	result = ft_atoi(str5);
	printf("5 is %s, and number is %d\n", str5, result);
	return (0);
}*/
