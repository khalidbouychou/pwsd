/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ra_rb_rr_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/03 21:58:34 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 10:46:01 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_r_a(t_list **_a)
{
	t_list	*f;
	t_list	*tmp;
	t_list	*l;

	if (!(*_a) || !(*_a)->next || ft_lstsize((*_a)) == 1)
		return ;
	tmp = (*_a);
	f = (*_a)->next;
	l = (*_a);
	while (l->next)
		l = l->next;
	tmp->next = NULL;
	l->next = tmp;
	(*_a) = f;
}

void	ft_r_b(t_list **_b)
{
	t_list	*f;
	t_list	*tmp;
	t_list	*l;

	if (!(*_b) || !(*_b)->next || ft_lstsize((*_b)) == 1)
		return ;
	tmp = (*_b);
	f = (*_b)->next;
	l = (*_b);
	while (l->next)
		l = l->next;
	tmp->next = NULL;
	l->next = tmp;
	(*_b) = f;
}

void	ft_r_r(t_list **_a, t_list **_b)
{
	if (!(*_a) || !(*_b) || ft_lstsize((*_b)) == 1 || ft_lstsize((*_a)) == 1)
		return ;
	ft_r_a(_a);
	ft_r_b(_b);
}
