/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_join_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/23 21:23:48 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 10:45:56 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_msg_output(void)
{
	write(1, "Error\n", 7);
	exit(1);
}

int	ft_check_max_min(char *str)
{
	long int	num;

	num = ft_atoi(str);
	if ((num > INT_MAX || num < INT_MIN))
		return (0);
	return (1);
}

char	**ft_join(char **av)
{
	char	**after_split;
	char	*joined;
	int		i;

	after_split = NULL;
	joined = NULL;
	i = 1;
	while (av[i])
	{
		if (ft_check_spaces(av[i]) || !ft_check_max_min(av[i]))
			ft_msg_output();
		joined = ft_strjoin(joined, av[i]);
		joined = ft_strjoin(joined, " ");
		i++;
	}
	after_split = ft_split(joined, 32);
	ft_check_after_split(after_split);
	free(joined);
	return (after_split);
}
