/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/08 11:41:28 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:41:26 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mand/push_swap.h"

int	ft_strcmp(char *str1, char *str2)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (*str1 && *str2)
	{
		if (str1[i] == str2[j])
			return (1);
		j++;
		i++;
	}
	return (0);
}
