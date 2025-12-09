/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 20:12:39 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 06:00:42 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <limits.h>
// #include <stdio.h>
// #include <string.h>

// #include <stdio.h> // For test

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	j;
	size_t	dstlen;
	size_t	srclen;

	if (!dst && dstsize == 0)
		return (ft_strlen(src));
	dstlen = ft_strlen(dst);
	srclen = ft_strlen(src);
	if (dstsize <= dstlen)
		return (dstsize + srclen);
	i = dstlen;
	j = 0;
	i = dstlen;
	while (src[j] && i + 1 < dstsize)
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (dstlen + srclen);
}

// int	main(void)
// {
// 	size_t x;
// 	char dst1[] = "123";
// 	char src1[] = "empanada";
// 	x = ft_strlcat(dst1, src1, 8);
// 	printf("%s\n%s\n", dst1, src1);
// 	printf("%zu\n", x);
// 	// x = 0;
// 	// dst1 = "123";
// 	// src1 = "empanada";
// 	return (1);
// }