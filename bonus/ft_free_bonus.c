/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/22 00:55:34 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:48:07 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_free_tab(char **args)
{
	int	i;

	i = 0;
	while (args[i])
		free(args[i++]);
	free(args);
}

void	ft_free_list(t_list **_a)
{
	t_list	*tmp;

	tmp = (*_a);
	while (tmp)
	{
		free(tmp);
		tmp = tmp->next;
	}
	free(tmp);
}

void	ftfree(char **tab, t_list **_a)
{
	ft_free_list(_a);
	ft_free_tab(tab);
}
