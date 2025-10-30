/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:55:48 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/28 16:11:51 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	while (lst && lst->next)
		lst = lst->next;
	return (lst);
}

/* int main()
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*tmp;

	node1 = ft_lstnew("HELLO");
	node2 = ft_lstnew("WORLD");
	head = node1;
	head->next = node2;
	tmp = head;

	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	printf("%s\n", (char *)ft_lstlast(head)->content);
	free(node1);
	free(node2);
	return (0);
} */