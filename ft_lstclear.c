/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 01:01:13 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/25 02:44:53 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next_node;

	if (!lst || !del)
		return ;
	while (*lst && (*lst)->next != NULL)
	{
		next_node = (*lst)->next;
		ft_lstdelone (*lst, del);
		*lst = next_node;
	}
	if (*lst)
	{
		ft_lstdelone (*lst, del);
		*lst = NULL;
	}
}
