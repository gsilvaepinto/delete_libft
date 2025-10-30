/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 12:04:00 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/28 09:38:58 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char			*last;
	unsigned char	cc;

	cc = (unsigned char)c;
	last = NULL;
	while (*s)
	{
		if (*s == cc)
			last = (char *)s;
		s++;
	}
	if (cc == '\0')
		return ((char *)s);
	return (last);
}
