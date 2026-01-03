/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/21 22:39:51 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 19:56:51 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	ftfree(char **tab, t_list **_a, int *arr, int *longest)
{
	ft_free_list(_a);
	ft_free_tab(tab);
	free(longest);
	free(arr);
}
