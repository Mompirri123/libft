/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 22:01:56 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 05:46:07 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dst1;
	const unsigned char	*src1;

	i = 0;
	if (dst == NULL && src == NULL)
		return (NULL);
	dst1 = (unsigned char *)dst;
	src1 = (unsigned char *)src;
	while (i < n)
	{
		dst1[i] = src1[i];
		i++;
	}
	return (dst);
}

// int main(void)
// {
//      char src[] = "Hello, world!";
//     char *dest;
//         char    *test;

//     dest = malloc(5);
//     printf("Before memcpy, src(test): %s\n", src);
//         printf("beforememcpy, dest(test): %s\n", dest);

//     ft_memcpy(dest, src, ft_strlen(src));
//     printf("after memcpy, src(test): %s\n", src);
//     printf("aftermemcpy, dest(test): %s\n", dest);

//     return (0);
// }