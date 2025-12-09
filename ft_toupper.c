/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asanz-vi <asanz-vi@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 23:23:59 by asanz-vi          #+#    #+#             */
/*   Updated: 2025/10/22 04:51:11 by asanz-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}
// int main ()
// {
// 	ft_toupper('c');
// // }

// void ft_striteri(char *s, void (*f)(unsigned int, char*));

// char str = "balls";

// striteri(str, &ft_toupper(x, s));