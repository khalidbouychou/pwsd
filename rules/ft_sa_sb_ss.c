/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sa_sb_ss.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/03 21:57:40 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:42:08 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mand/push_swap.h"

void	ft_s_a(t_list **_a)
{
	int	tmp;

	if ((*_a) == NULL || (*_a)->next == NULL)
		return ;
	tmp = (*_a)->data;
	(*_a)->data = (*_a)->next->data;
	(*_a)->next->data = tmp;
	write(1, "sa\n", 3);
}

void	ft_s_b(t_list **_b)
{
	int	tmp;

	if ((*_b) == NULL || (*_b)->next == NULL)
		return ;
	tmp = (*_b)->data;
	(*_b)->data = (*_b)->next->data;
	(*_b)->next->data = tmp;
	write(1, "sb\n", 3);
}

void	ft_s_s(t_list **_a, t_list **_b)
{
	if (!(*_a) || !(*_b) || ft_lstsize((*_b)) == 1 || ft_lstsize((*_a)) == 1)
		return ;
	ft_s_a(_a);
	ft_s_a(_b);
	write(1, "ss\n", 3);
}
