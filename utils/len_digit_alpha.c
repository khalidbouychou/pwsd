/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   len_digit_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/06 11:44:46 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:41:33 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mand/push_swap.h"

int	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (0);
	return (1);
}
