/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 00:27:57 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 05:03:37 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	char	*dst;
	size_t	len;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	i = 0;
	dst = ft_calloc(len + 1, sizeof(char));
	if (!dst)
		return (NULL);
	while (i < len)
	{
		dst[i] = f(i, s[i]);
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

//make a new string applying a function to each index
	//chars const *s the string to transform
	//char (*f)(unsigned int, char) pointer to the function index
	// return char * (a string)

	//make space for the new string with the lenght of s
	//assing the function[] to the string[]
	//iterate
	// add null terminator
	//return string
	//Now, suppose we want:

// even-indexed letters → uppercase

// odd-indexed letters → lowercase

// We need the index for that logic:

// char weird_case(unsigned int i, char c)
// {
//     if (i % 2 == 0)
//         return ft_toupper(c);
//     return ft_tolower(c);
// }