/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:10:32 by blarson           #+#    #+#             */
/*   Updated: 2026/11/30 19:58:01 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
static void	make_upper(void *content)
{
	char	*str;
	int		i;

	str = (char *)content;
	i = 0;
	while (str[i])
	{
		str[i] = ft_toupper(str[i]);
		i++;
	}
}

#include <stdio.h>

// this will start a list of 3 nodes all char *.
int	main(void)
{
	t_list	*lst = NULL;
	
	char	*content1 = ft_strdup("Hello c1");
	t_list	*node1 = ft_lstnew(content1);
	if (!node1)
	{
		printf("Test 1 failed Mem allocation\n");
		return (1);
	}
	char	*content2 = ft_strdup("Frogs c2");
	t_list	*node2 = ft_lstnew(content2);
	if (!node2)
	{
		printf("Test 2 failed Mem allocation\n");
		return (1);
	}
	char	*content3 = ft_strdup("Birds c3");
	t_list *node3 = ft_lstnew(content3);
	if (!node3)
	{
		printf("Test 3 failed Mem allocation\n");
		return (1);
	}
	ft_lstadd_front(&lst, node2);
	ft_lstadd_front(&lst, node1);
	ft_lstadd_back(&lst, node3);
	printf("Test 1: %p -> %s\n", (void *)node1, (char *)node1->content);
	printf("Test 2: %p -> %s\n", (void *)node2, (char *)node2->content);
	printf("Test 3: %p -> %s\n", (void *)node3, (char *)node3->content);
	
	ft_lstiter(lst, make_upper);
	printf("AFTER ft_lstiter\n");
	printf("Test 1: %p -> %s\n", (void *)node1, (char *)node1->content);
	printf("Test 2: %p -> %s\n", (void *)node2, (char *)node2->content);
	printf("Test 3: %p -> %s\n", (void *)node3, (char *)node3->content);
	
	return (0);
}*/