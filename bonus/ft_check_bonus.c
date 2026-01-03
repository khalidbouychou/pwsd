/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/22 00:55:18 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 10:45:49 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_if_plus_mines(char plus_or_mines)
{
	if (plus_or_mines == '+' || plus_or_mines == '-')
		return (1);
	return (0);
}

int	ft_check_args(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((ft_if_plus_mines(str[i]) && !str[i + 1])
			|| (ft_if_plus_mines(str[i]) && ft_if_plus_mines(str[i + 1]))
			|| (ft_isdigit(str[i]) && ft_if_plus_mines(str[i + 1]))
			|| (ft_if_plus_mines(str[i]) && str[i + 1] == 32)
			|| ((!ft_isdigit(str[i]) && !ft_if_plus_mines(str[i])
					&& str[i] != 32)))
			return (0);
		i++;
	}
	return (1);
}

int	ft_check_dup(char **str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		j = i + 1;
		while (str[j])
		{
			if (ft_atoi(str[i]) == ft_atoi(str[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_check_spaces(char *str)
{
	while (*str)
	{
		if (!*str || *str != 32)
			return (0);
		str++;
	}
	return (1);
}

void	ft_check_after_split(char **arg)
{
	int	i;

	i = 0;
	if (!ft_check_dup(arg))
		ft_msg_output();
	while (arg[i])
		if (!ft_check_args(arg[i++]))
			ft_msg_output();
}
