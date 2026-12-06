/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:11:26 by blarson           #+#    #+#             */
/*   Updated: 2026/12/03 00:18:56 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*free_map(t_list **new, void *content, void (*del)(void *))
{
	if (content)
		del(content);
	ft_lstclear(new, del);
	return (NULL);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*node;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new = NULL;
	while (lst)
	{
		content = f(lst->content);
		node = ft_lstnew(content);
		if (!node)
			return (free_map(&new, content, del));
		ft_lstadd_back(&new, node);
		lst = lst->next;
	}
	return (new);
}
/*
static void	del_content(void *content)
{
	free(content);
}

static void	*make_upper(void *content)
{
	char	*str;
	int		i;

	str = ft_strdup((char *)content);
	if (!str)
		return (NULL);
	i = 0;
	while (str[i])
	{
		str[i] = ft_toupper(str[i]);
		i++;
	}
	return (str);
}

#include <stdio.h>

// this will start a list of 3 nodes all char *.
int	main(void)
{
	t_list	*lst = NULL;
	int		i;
	t_list	*new_lst;
	t_list	*temp;
	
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
	temp = lst;
	i = 1;
	while (temp)
	{
		printf("Test %d: %p -> %s\n", i, (void *)temp, (char *)temp->content);
		temp = temp->next;
		i++;
	}
	new_lst = ft_lstmap(lst, make_upper, del_content);
	printf("AFTER COPY USING ft_lstmap\n");
	i = 1;
	temp = new_lst;
	while (temp)
	{
		printf("Test %d: %p -> %s\n", i, (void *)temp, (char *)temp->content);
		temp = temp->next;
		i++;
	}
	
	return (0);
}*/
