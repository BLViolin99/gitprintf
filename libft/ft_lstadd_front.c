/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:24:17 by blarson           #+#    #+#             */
/*   Updated: 2026/11/28 23:00:46 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*lst = NULL;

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
	//Part 2
	ft_lstadd_front(&lst, node3);
	ft_lstadd_front(&lst, node2);
	ft_lstadd_front(&lst, node1);

	int	content4 = 1299;
	t_list	*node4 = ft_lstnew(&content4);

	ft_lstadd_front(&lst, node4);


	//Print node contents to verify
	printf("Test 1: %p -> %d\n", (void *)node1, *(int *)node1->content);
	printf("Test 2: %p -> %s\n", (void *)node2, (char *)node2->content);
	printf("Test 3: %p -> %s\n", (void *)node3, (char *)node3->content);
	printf("Test 1: %p -> %d\n", (void *)node4, *(int *)node4->content);
	// print by accessing the list
	// don't loop! because it has int and char mixed.
	printf("%d\n", *(int *)lst->content);
	lst = lst->next;
	printf("%d\n", *(int *)lst->content);
	lst = lst->next;
	printf("%s\n", (char *)lst->content);

	free(node1);
	free(node2);
	free(node3);
	free(node4);
	return (0);
}*/