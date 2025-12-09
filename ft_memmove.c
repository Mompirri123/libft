/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 20:55:19 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 05:46:51 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dst1;
	const unsigned char	*src1;

	src1 = (const unsigned char *)src;
	dst1 = (unsigned char *)dest;
	i = 0;
	if (dest == NULL && src == NULL)
		return (NULL);
	if (dst1 > src1)
	{
		while (n--)
		{
			dst1[n] = src1[n];
		}
	}
	else
	{
		while (i < n)
		{
			dst1[i] = src1[i];
			i++;
		}
	}
	return (dest);
}

// int main(void)
// {
//     char buf1[] = "123456789";
//     char buf2[] = "123456789";

//     ft_memmove(buf1 + 2, buf1, 5);
//     memmove(buf2 + 2, buf2, 5);

//     printf("ft_memmove: %s\n", buf1);
//     printf("memmove   : %s\n", buf2);
// }