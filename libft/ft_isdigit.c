/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:54:04 by blarson           #+#    #+#             */
/*   Updated: 2026/12/03 20:30:35 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	return (c > 47 && c < 58);
}
/*#include <stdio.h>

int	main(void)
{
	printf("7: %d\n", ft_isdigit('7'));
	printf("a: %d\n", ft_isdigit('a'));
	printf("@: %d\n", ft_isdigit('@'));
	return (0);
}*/
