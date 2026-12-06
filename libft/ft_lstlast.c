/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 19:07:19 by blarson           #+#    #+#             */
/*   Updated: 2026/12/01 07:12:09 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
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
	ft_lstadd_front(&lst, node2);
	ft_lstadd_front(&lst, node1);
	end = ft_lstlast(lst);  // try ft_lstlast(NULL) also
	if (!end)
	{
		printf("List is EMPTY!\n");
		return (0);
	}
	
	printf("Last node: %p  -->  %d\n", (void *)end, *(int *)end->content);
	free(node1);
	free(node2);
	return (0);
}*/
