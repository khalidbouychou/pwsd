/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ra_rb_rr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/03 21:58:34 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:42:01 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mand/push_swap.h"

void	ft_r_a(t_list **_a, int flag)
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
	if (flag)
		write(1, "ra\n", 3);
}

void	ft_r_b(t_list **_b, int flag)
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
	if (flag)
		write(1, "rb\n", 3);
}

void	ft_r_r(t_list **_a, t_list **_b)
{
	if (!(*_a) || !(*_b) || ft_lstsize((*_b)) == 1 || ft_lstsize((*_a)) == 1)
		return ;
	ft_r_a(_a, 0);
	ft_r_b(_b, 0);
	write(1, "rr\n", 3);
}
