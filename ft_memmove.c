/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilvaepinto <gsilvaepinto@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 21:50:35 by gsilvaepint       #+#    #+#             */
/*   Updated: 2025/10/28 11:08:03 by gsilvaepint      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t count)
{
	const unsigned char	*srcptr;
	unsigned char		*destptr;
	size_t				i;

	if (!dest && !src)
		return (NULL);
	srcptr = src;
	destptr = dest;
	if (destptr > srcptr && destptr < srcptr + count)
	{
		while (count--)
		{
			destptr[count] = srcptr[count];
		}
	}
	else
	{
		i = 0;
		while (i < count)
		{
			destptr[i] = srcptr[i];
			i++;
		}
	}
	return (dest);
}
