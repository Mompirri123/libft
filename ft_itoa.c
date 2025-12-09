/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 00:35:01 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 06:26:17 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>

int	ft_numlen(int temp)
{
	int	i;

	i = 1;
	while (temp / 10 != 0)
	{
		temp = temp / 10;
		i++;
	}
	if (temp < 0)
		i++;
	return (i);
}

int	ft_isneg(int n)
{
	if (n < 0)
		return (1);
	return (0);
}

char	*ft_itoa(int n)
{
	char	*dst;
	long	nb;
	int		i;
	int		neg;

	nb = n;
	neg = ft_isneg(n);
	if (neg)
		nb = -nb;
	i = ft_numlen(n);
	dst = malloc((i + 1) * sizeof(char));
	if (!dst)
		return (NULL);
	dst[i--] = '\0';
	if (nb == 0)
		dst[i] = '0';
	while (nb > 0)
	{
		dst[i--] = (nb % 10) + '0';
		nb /= 10;
	}
	if (neg)
		dst[0] = '-';
	return (dst);
}
// int	main(void)
// {
// 	ft_itoa(123);
// 	printf("%s\n", ft_itoa(123));
// 	return (0);
// }
