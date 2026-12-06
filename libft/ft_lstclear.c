/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:08:47 by blarson           #+#    #+#             */
/*   Updated: 2026/11/30 19:24:03 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// use *tmp to hold (*lst)->next (brackets needed!)
// send *lst to del (free(lst->content)) *lst = resumes ->next until NULL.
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (!lst)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}
/*
#include <stdio.h>
// this will start a list of 3 nodes, all int values.
int	main(void)
{
	t_list	*lst = NULL;

	int	*content1 = malloc(sizeof(int));
	*content1 = 42;
	t_list	*node1 = ft_lstnew(content1);
	if (!node1)
	{
		printf("Test 1 failed Mem allocation\n");
		return (1);
	}
	int *content2 = malloc(sizeof(int));
	*content2 = 4242;
	t_list *node2 = ft_lstnew(content2);
	if (!node2)
	{
		printf("Test2 failed Mem allocation\n");
		return (1);
	}
	int	*content3 = malloc(sizeof(int));
	*content3 = 6464;
	t_list *node3 = ft_lstnew(content3);
	if (!node3)
	{
		printf("Test2 failed Mem allocation\n");
		return (1);
	}
	
	ft_lstadd_front(&lst, node2);
	ft_lstadd_front(&lst, node1);
	ft_lstadd_back(&lst, node3);
	printf("BEFORE CLEAR:\n");
	printf("Test 1: %p -> %d\n", (void *)node1, *(int *) node1->content);
	printf("Test 2: %p -> %d\n", (void *)node2, *(int *)node2->content);
	printf("Test 3: %p -> %d\n", (void *)node3, *(int *)node3->content);
	printf("Now clearing the list: ");
	ft_lstclear(&lst, free);
	printf("Returned from ft_lstclear !\n");
	if (!lst)
		printf("List is NULL. SUCCESS!\n");
	else
		printf("List still exists. FAILED!\n");
	return (0);
}*/
