/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:53:17 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/16 19:22:47 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*dst1;

	i = 0;
	dst1 = (unsigned char *)s;
	while (i < n)
	{
		if (dst1[i] == (unsigned char)c)
			return ((void *)s + i);
		i++;
	}
	return (NULL);
}
