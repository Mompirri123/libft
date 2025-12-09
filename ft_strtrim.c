/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 15:54:28 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 06:27:56 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(const char *s1, const char *set)
{
	size_t	beg;
	size_t	end;
	size_t	trm_len;
	char	*trim;

	if (!s1 || !set)
		return (NULL);
	beg = 0;
	while (s1[beg] && ft_strchr(set, s1[beg]))
		beg++;
	end = ft_strlen(s1);
	while (end > beg && ft_strchr(set, s1[end - 1]))
		end--;
	trm_len = end - beg;
	trim = (char *)ft_calloc(trm_len + 1, sizeof(char));
	if (!trim)
		return (NULL);
	ft_memcpy(trim, s1 + beg, trm_len);
	trim[trm_len] = '\0';
	return (trim);
}
