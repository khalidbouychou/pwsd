/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rra_rrb_rrr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/03 21:59:00 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:42:04 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mand/push_swap.h"

void	ft_r_r_a(t_list **_a, int flag)
{
	t_list	*tmp;
	t_list	*f;
	t_list	*l;

	if (!(*_a) || !(*_a)->next || ft_lstsize((*_a)) == 1)
		return ;
	f = (*_a);
	l = (*_a);
	while (l->next->next)
		l = l->next;
	tmp = l->next;
	l->next = NULL;
	tmp->next = f;
	(*_a) = tmp;
	if (flag)
		write(1, "rra\n", 4);
}

void	ft_r_r_b(t_list **_b, int flag)
{
	t_list	*tmp;
	t_list	*f;
	t_list	*l;

	if (!(*_b) || !(*_b)->next || ft_lstsize((*_b)) == 1)
		return ;
	f = (*_b);
	l = (*_b);
	while (l->next->next)
		l = l->next;
	tmp = l->next;
	l->next = NULL;
	tmp->next = f;
	(*_b) = tmp;
	if (flag)
		write(1, "rrb\n", 4);
}

void	ft_r_r_r(t_list **_a, t_list **_b)
{
	if (!(*_a) || !(*_b) || ft_lstsize((*_b)) == 1 || ft_lstsize((*_a)) == 1)
		return ;
	ft_r_r_b(_b, 0);
	ft_r_r_a(_a, 0);
	write(1, "rrr\n", 4);
}
