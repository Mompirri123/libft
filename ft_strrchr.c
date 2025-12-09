/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:08:53 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 06:03:40 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>
// #include <string.h>

char	*ft_strrchr(const char *s, int c)

{
	char	cast;
	int		i;

	i = ft_strlen(s);
	cast = (char)c;
	while (i >= 0)
	{
		if (s[i] == cast)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}

// int	main(void)
// {
// 	const char *str = "Hello world!";
// 	char ch = 'o';
// 	char *result;

// 	result = ft_strrchr(str, ch);
// 	printf("this is the array: %s",result);
// 	if (result)
// 		printf("'%c'| at position: %lu\n", ch, strlen(str) - strlen(result));
// 	else
// 		printf("Character '%c' not found.\n", ch);

// 	return (0);
// }