/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 23:44:11 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 06:04:39 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	cast;
	int		i;

	i = 0;
	cast = (char)c;
	while (s[i])
	{
		if (s[i] == cast)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == cast)
		return ((char *)&s[i]);
	return (NULL);
}

// #include <stdio.h>
// #include "libft.h"

// int main(void)
// {
//     const char *str = "Hello, World!";
//     char *result = ft_strchr(str, 'o');

//     if (result)
//         printf("Found '%c' at position: %ld\n", 'l', result - str);
//     else
//         printf("Character not found.\n");

//     return 0;
// }