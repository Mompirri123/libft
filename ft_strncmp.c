/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 17:31:50 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/13 21:58:00 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*src1;
	unsigned char	*src2;

	i = 0;
	src1 = (unsigned char *)s1;
	src2 = (unsigned char *)s2;
	if (n == 0)
		return (0);
	while (src1[i] && src2[i] && i < n - 1 && src1[i] == src2[i])
		i++;
	return (src1[i] - src2[i]);
}

// int	main(void)
// {
// 	printf("%d\n", ft_strncmp("abc5", "abc4", 4));
// 	printf("%d\n", ft_strncmp("abc", "abc", 3));
// 	printf("%d\n", ft_strncmp("abc", "ab", 3));
// 	printf("%d\n", ft_strncmp("ab", "abc", 3));
// 	printf("%d\n", ft_strncmp("abc", "abd", 2));
// 	return (0);
// }