/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 21:10:20 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 21:36:17 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*links;

	links = malloc(sizeof(t_list));
	if (!links)
		return (NULL);
	links->content = content;
	links->next = NULL;
	return (links);
}

// define t_list variable
// allocate memory ?
// initialize both attributes of the variable
// return variable