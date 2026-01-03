/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sa_sb_ss_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/03 21:57:40 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 10:46:07 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_s_a(t_list **_a)
{
	int	tmp;

	if ((*_a) == NULL || (*_a)->next == NULL)
		return ;
	tmp = (*_a)->data;
	(*_a)->data = (*_a)->next->data;
	(*_a)->next->data = tmp;
}

void	ft_s_b(t_list **_b)
{
	int	tmp;

	if ((*_b) == NULL || (*_b)->next == NULL)
		return ;
	tmp = (*_b)->data;
	(*_b)->data = (*_b)->next->data;
	(*_b)->next->data = tmp;
}

void	ft_s_s(t_list **_a, t_list **_b)
{
	if (!(*_a) || !(*_b) || ft_lstsize((*_b)) == 1 || ft_lstsize((*_a)) == 1)
		return ;
	ft_s_a(_a);
	ft_s_b(_b);
}
