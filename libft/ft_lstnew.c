/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:18:51 by blarson           #+#    #+#             */
/*   Updated: 2026/11/30 19:52:53 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}
/*
#include <stdio.h>

int	main(void)
{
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
	//Print node contents to verify
	printf("Test 1: %p -> %d\n", (void *)node1, *(int *)node1->content);
	printf("Test 2: %p -> %s\n", (void *)node2, (char *)node2->content);
	printf("Test 3: %p -> %s\n", (void *)node3, (char *)node3->content);
	free(node1);
	free(node2);
	free(node3);
	return (0);
}*/
