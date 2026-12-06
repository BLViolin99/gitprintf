/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 10:39:43 by blarson           #+#    #+#             */
/*   Updated: 2026/11/29 11:41:42 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
/*
#include <stdio.h>

int	main(void)
{
	unsigned int	count;
	t_list			*lst = NULL;
	
	int	content1 = 42;
	t_list	*node1 = ft_lstnew(&content1);
	if (!node1)
	{
		printf("Test 1 failed Mem allocation\n");
		return (1);
	}
	char *content2 = "Hello W"; // str literal, don't modify!
	t_list *node2 = ft_lstnew(content2);
	if (!node2)
	{
		printf("Test2 failed Mem allocation\n");
		return (1);
	}
	char content3[] = "GoodBye Cruel W!"; // char array, can modify
	t_list *node3 = ft_lstnew(content3);
	if (!node3)
	{
		printf("Test 3 failed malloc\n");
		return (1);
	}
	ft_lstadd_front(&lst, node3);
	ft_lstadd_front(&lst, node2);
	ft_lstadd_front(&lst, node1);
	count = ft_lstsize(lst);
	printf("NODES =  : %d", count);
	free(node1);
	free(node2);
	free(node3);
	return (0);
}*/