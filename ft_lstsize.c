/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:25:32 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/28 15:47:10 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst != NULL)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

/* int main()
{
	t_list	*head;
	t_list	*node1;
	t_list 	*node2;

	node1 = ft_lstnew("MARIANA");
	node2 = ft_lstnew("GUILHERME");
	head = node1;
	node1->next = node2;

	printf("%d\n", ft_lstsize(head));
} */