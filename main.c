/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:05:55 by blarson           #+#    #+#             */
/*   Updated: 2026/12/10 07:35:51 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	ft_printf(const char *format, ...);

int	main(void)
{
	int	count;
	int	test = 42;
	int	*p;

	p = &test;
	
	count = 0;
	count = ft_printf("Hello %% testing plain string.\n");
	ft_printf("Count = %i\n", count);
	count = printf("Hello %% testing plain string.\n");
	printf("Real count = %i\n\n", count);

	count = ft_printf("String Testing: %s\n", "Hello Ridiculous World");
	ft_printf("My count = %d\n", count);
	count = printf("String Testing: %s\n", "Hello Ridiculous World");
	printf("Real count = %d\n\n", count);
	
	ft_printf("%s%s%s\n", "One ", "Two ", "Three");
	ft_printf("NULL test: %s\n\n", (char *)NULL);

	count = ft_printf("Multiple var %s, %d\n", "teest", test);
	ft_printf("My count = %d\n", count);
	count = printf("Multiple var %s, %d\n", "teest", test);
	printf("Real count = %d\n\n", count);

	count = ft_printf("Unsigned test (pos) %u\n", 42);
	ft_printf("My count = %i\n", count);
	count = printf("Unsigned test (pos) %u\n", 42);
	printf("Real count = %i\n", count);
	count = ft_printf("Unsigned test (NEG) %u\n", -42);
	ft_printf("My count = %i\n", count);
	count = printf("Unsigned test (NEG) %u\n", -42);
	printf("Real count = %i\n\n", count);

	count = ft_printf("Hex lowercase: %x\n", 42);
	ft_printf("My count = %d\n", count);
	count = printf("Hex lowercase: %x\n", 42);
	printf("Real count = %d\n\n", count);

	count = ft_printf("Hex uppercase: %X\n", 42);
	ft_printf("My count = %d\n", count);
	count = printf("Hex uppercase: %X\n", 42);
	printf("Real count = %d\n\n", count);

	ft_printf("Hex zero: %x\n", 0);
	printf("Real hex zero: %x\n", 0);

	ft_printf("Hex large: %x\n", 4294967295U);
	printf("Real hex large: %x\n\n", 4294967295U);

	count = ft_printf("Pointer: %p\n", (void *)p);
	ft_printf("My count = %d\n", count);
	count = printf("Pointer: %p\n", (void *)p);
	printf("Real count = %d\n\n", count);

	count = ft_printf("NULL pointer: %p\n", (void *)NULL);
	ft_printf("My count = %d\n", count);
	count = printf("NULL pointer: %p\n", (void *)NULL);
	printf("Real count = %d\n\n", count);

		count = ft_printf("Combined: %d | %x | %X | %p\n",
			42, 42, 42, (void *)&test);
	ft_printf("My count = %d\n", count);

	count = printf("Combined: %d | %x | %X | %p\n",
			42, 42, 42, (void *)&test);
	printf("Real count = %d\n\n", count);

	count = ft_printf("Hello %");
	if (count == -1)
		printf("\nft_printf error detected\n");
	return (0);
}