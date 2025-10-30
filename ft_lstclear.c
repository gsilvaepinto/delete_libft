/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 17:14:26 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/28 19:26:59 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
	*lst = NULL;
}

/* void del(void *content)
{
    free(content);
}

int main()
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list 	*node3;
	t_list	*tmp;

	head = malloc(sizeof(t_list));
	node1 = malloc(sizeof(t_list));
	node2 = malloc(sizeof(t_list));
	node3 = malloc(sizeof(t_list));

	if (!head || !node1 || !node2 || !node3)
	{
		printf("ERRO");
		return (1);
	}
	head->content = ft_strdup("A");
	head->next = node1;

	node1->content = ft_strdup("B");
	node1->next = node2;

	node2->content = ft_strdup("C");
	node2->next = node3;

	node3->content = ft_strdup("D");
	node3->next = NULL;

	tmp = head;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	printf("\n");
	ft_lstclear(&node2, del);
	node1->next = NULL;
	tmp = head;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}

	free(head->content);
	free(node1->content);

	free(head);
	free(node1);
	return (0);
}
 */