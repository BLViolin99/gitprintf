/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 21:04:42 by blarson           #+#    #+#             */
/*   Updated: 2026/12/02 19:43:00 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	nbrlen(int n)
{
	int		len;
	long	nbr;

	nbr = n;
	len = 1;
	if (nbr < 0)
		nbr = -nbr;
	while (nbr > 9)
	{
		nbr = nbr / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*array;
	int		len;
	long	lnbr;

	lnbr = n;
	len = nbrlen(n) + (n < 0);
	array = malloc((len + 1) * sizeof(char));
	if (!array)
		return (NULL);
	if (n < 0)
		lnbr = -lnbr;
	array[len] = '\0';
	while (len > 0)
	{
		array[--len] = lnbr % 10 + '0';
		lnbr = lnbr / 10;
	}
	if (n < 0)
		array[0] = '-';
	return (array);
}
/*
#include <stdio.h>
int	main(void)
{
	char	*point;

	point = ft_itoa(-12345);
	printf("STRING is %s\n", point);
	point = ft_itoa(321);
	printf("STRING is %s\n", point);
	point = ft_itoa(1234);
	printf("STRING is %s\n", point);
	point = ft_itoa(0);
	printf("STRING is %s\n", point);
	point = ft_itoa(-2147483648);
	printf("STRING is %s\n", point);
	point = ft_itoa(2147483647);
	printf("STRING is %s\n", point);
	return (0);
}*/
