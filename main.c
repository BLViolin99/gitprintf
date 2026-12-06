/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:05:55 by blarson           #+#    #+#             */
/*   Updated: 2026/12/06 21:26:47 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
int	ft_printf(const char *format, ...);

int	main(void)
{
	int	count;
	
	count = 0;
	count = ft_printf("Hello testing plain string.\n");
	printf("Count = %d\n", count);
	
	count = printf("Hello testing plain string.\n");
	printf("Real count = %d\n", count);
	return (0);
}