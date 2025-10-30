/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:28:21 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/29 13:06:33 by gsilvaepint      ###   ########.fr       */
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

/* void	to_lowercase(void *content)
{
	char *str = (char *)content;
	int i = 0;
	while (str[i])
	{
		str[i] = ft_tolower(str[i]);
		i++;
	}
}

int main()
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*tmp;

	head = malloc(sizeof(t_list));
	node1 = malloc(sizeof(t_list));
	node2 = malloc(sizeof(t_list));

	head->content = ft_strdup("A");
	head->next = node1;

	node1->content = ft_strdup("B");
	node1->next = node2;

	node2->content = ft_strdup("C");
	node2->next = NULL;

	tmp = head;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	printf("\n");
	ft_lstiter(head, to_lowercase);
	tmp = head;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}

	free(head->content);
	free(node1->content);
	free(node2->content);

	free(head);
	free(node1);
	free(node2);
} */