/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_both_stacks.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/25 00:19:55 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 10:28:23 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate_both_stacks(t_list **a, t_list **b, t_list *node_a,
		t_list *node_b)
{
	if (node_a == (*a) || node_b == (*b))
		return ;
	while (1)
	{
		ft_r_r(a, b);
		if (node_a == (*a) || node_b == (*b))
			break ;
	}
}

void	ft_reverse_rotate_both(t_list **a, t_list **b, t_list *node_a,
		t_list *node_b)
{
	if (node_a == (*a) || node_b == (*b))
		return ;
	while (1)
	{
		ft_r_r_r(a, b);
		if (node_a == (*a) || node_b == (*b))
			break ;
	}
}

void	ft_help_norm1(int *tab, int *sub_seq, int *lis, int size)
{
	int	j;
	int	i;

	i = 0;
	while (i < size)
		lis[i++] = 1;
	i = 0;
	sub_seq[i] = 1;
	while (i++ < size)
	{
		j = -1;
		while (++j < i)
		{
			if (tab[i] > tab[j] && lis[j] + 1 >= lis[i])
			{
				lis[i] = lis[j] + 1;
				sub_seq[i] = j;
			}
		}
	}
}
