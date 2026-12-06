/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:54:33 by blarson           #+#    #+#             */
/*   Updated: 2026/12/02 23:38:05 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nbr;

	nbr = n;
	if (nbr < 0)
	{
		ft_putchar_fd('-', fd);
		nbr = -nbr;
	}
	if (nbr >= 10)
		ft_putnbr_fd(nbr / 10, fd);
	ft_putchar_fd((nbr % 10) + '0', fd);
}
/*
#include <stdio.h>

int	main(void)
{
	int	fd;
	
	fd = 1;
	ft_putnbr_fd(-2147483648, fd);
	write(1, "\n", 1);
	ft_putnbr_fd(2147483647, fd);
	write(1, "\n", 1);
	ft_putnbr_fd(5, fd);
	write(1, "\n", 1);
	ft_putnbr_fd(0, fd);
	write(1, "\n", 1);
	ft_putnbr_fd(10, fd);
	write(1, "\n", 1);
	ft_putnbr_fd(-100, 2);
	return (0);
}*/
