/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 16:39:21 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/28 17:01:44 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/* void	del(void *content)
{
	free(content);
} */

/* int main()
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;

	head = (t_list *)malloc(sizeof(t_list));
	node1 = (t_list *)malloc(sizeof(t_list));
	node2 = (t_list *)malloc(sizeof(t_list));

	if (!head || !node1 || !node2)
	{
		printf("ERRO");
		return (1);
	}

	head->content = ft_strdup("FIRST");
	head->next = node1;

	node1->content = ft_strdup("SECOND");
	node1->next = node2;

	node2->content = ft_strdup("THIRD");

	t_list *tmp = head;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	printf("\n");
	head->next = node2;
	ft_lstdelone(node1, del);
	tmp = head;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	free(head->content);
	free(node2->content);

	free(head);
	free(node2);
} */