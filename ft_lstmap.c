/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 13:28:11 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/29 13:34:30 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/* void *add_exclamation(void *content)
{
	char *str = (char *)content;
	char *new_str = malloc(3);
	if (!new_str)
		return NULL;
	new_str[0] = str[0];
	new_str[1] = '!';
	new_str[2] = '\0';
	return new_str;
}

void del(void *content)
{
	free(content);
}

int main(void)
{
	t_list *head = ft_lstnew(ft_strdup("A"));
	t_list *node = ft_lstnew(ft_strdup("B"));
	ft_lstadd_back(&head, node);

	t_list *new_list = ft_lstmap(head, add_exclamation, del);

	t_list *tmp = new_list;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}

	ft_lstclear(&head, del);
	ft_lstclear(&new_list, del);

	return 0;
} */