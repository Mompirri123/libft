/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/14 17:02:42 by jidrizi           #+#    #+#             */
/*   Updated: 2025/10/16 19:28:12 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] && (str[i] == ' ' || str[i] == '\r' || str[i] == '\n'
			|| str[i] == '\f' || str[i] == '\t' || str[i] == '\v'))
		i++;
	if (str[i] && (str[i] == '-' || str[i] == '+'))
	{
		if (str [i] == '-' )
			sign *= -1;
		i++;
	}
	while (str [i] && (str [i] >= '0' && str [i] <= '9'))
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}
