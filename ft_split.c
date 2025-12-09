/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:49:50 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/23 21:51:46 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	ft_word_size(char const *s, char c)
{
	size_t	word_len;

	word_len = 0;
	if (s && *s != c)
	{
		while (s && *s && *s != c)
		{
			word_len++;
			s++;
		}
	}
	return (word_len);
}

char	*ft_word_copy(char const *s, size_t word_len)
{
	char	*word;
	size_t	i;

	word = ft_calloc(word_len + 1, sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (i < word_len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

size_t	count_words(char const *s, char delim)
{
	size_t	i;
	size_t	num_word;

	i = 0;
	num_word = 0;
	while (s && s[i])
	{
		if (s[i] != delim)
		{
			num_word++;
			while (s[i] && s[i] != delim)
				i++;
		}
		else
			i++;
	}
	return (num_word);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	k;
	size_t	word_len;
	char	**word_domain;

	i = 0;
	k = 0;
	word_domain = ft_calloc(count_words(s, c) + 1, sizeof(char *));
	while (s && s[i])
	{
		if (s[i] != c)
		{
			word_len = ft_word_size(&s[i], c);
			word_domain[k] = ft_word_copy(&s[i], word_len);
			if (!word_domain[k])
				return (NULL);
			i = i + word_len;
			k++;
		}
		else
			i++;
	}
	word_domain[k] = NULL;
	return (word_domain);
}

// int main(int argc, char **argv)
// {
// 	char **string = ft_split(argv[1], ' ');
// 	while(*string  != NULL)
// 	{
// 		printf("%s\n", *string);
// 		string++;
// 	}
// 	return (0);
// }
