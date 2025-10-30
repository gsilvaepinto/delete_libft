/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 13:39:06 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/29 14:28:36 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*new;
	unsigned int	i;

	if (!s || !f)
		return (NULL);
	new = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!new)
		return (NULL);
	i = 0;
	while (s[i])
	{
		new[i] = f(i, s[i]);
		i++;
	}
	new[i] = '\0';
	return (new);
}

/* char	change(unsigned int i, char c)
{
	if (i % 2 == 0)
		return (c - 32);
	return c;
}

int	main(void)
{
	char	*str = "abcdef";
	char	*new_str;

	new_str = ft_strmapi(str, change);
	if (!new_str)
		return (1);

	printf("Original: %s\n", str);
	printf("Modificada: %s\n", new_str);

	free(new_str);
	return (0);
} */