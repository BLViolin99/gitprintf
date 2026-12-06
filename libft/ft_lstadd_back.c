/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:04:37 by blarson           #+#    #+#             */
/*   Updated: 2026/11/29 21:04:06 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*place;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	place = *lst;
	while (place->next)
		place = place->next;
	place->next = new;
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*lst = NULL;
	t_list	*end;

	int	content1 = 42;
	t_list	*node1 = ft_lstnew(&content1);
	if (!node1)
	{
		printf("Test 1 failed Mem allocation\n");
		return (1);
	}
	int content2 = 4242;
	t_list *node2 = ft_lstnew(&content2);
	if (!node2)
	{
		printf("Test2 failed Mem allocation\n");
		return (1);
	}
	int	content3 = 6464;
	t_list *node3 = ft_lstnew(&content3);
	if (!node3)
	{
		printf("Test2 failed Mem allocation\n");
		return (1);
	}
	ft_lstadd_front(&lst, node2);
	ft_lstadd_front(&lst, node1);
	ft_lstadd_back(&lst, node3);
	//Print node contents to verify
	printf("Test 1: %p -> %d\n", (void *)node1, *(int *)node1->content);
	printf("Test 2: %p -> %d\n", (void *)node2, *(int *)node2->content);
	end = ft_lstlast(lst);  // try ft_lstlast(NULL) also
	if (!end)
	{
		printf("List is EMPTY!\n");
		return (0);
	}
	printf("Last node: %p  -->  %d\n", (void *)end, *(int *)end->content);
	free(node1);
	free(node2);
	free(node3);
	return (0);
}*/