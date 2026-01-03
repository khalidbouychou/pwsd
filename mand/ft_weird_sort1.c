/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_weird_sort1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/18 15:31:57 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/30 21:21:36 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_get_min_node_in_stack(t_list **_a)
{
	t_list	*tmp;
	t_list	*min;

	tmp = (*_a);
	min = (*_a);
	while (tmp)
	{
		if (min->data > tmp->data)
			min = tmp;
		tmp = tmp->next;
	}
	return (min);
}

void	ft_moves_helper(t_list *node_s_moves, t_list *small_in_a, t_list **_a,
		t_list **_b)
{
	if (node_s_moves->index < (ft_lstsize(*_b) / 2)
		&& small_in_a->index < (ft_lstsize(*_a) / 2))
		ft_rotate_both_stacks(_a, _b, small_in_a, node_s_moves);
	if (node_s_moves->index > (ft_lstsize(*_b) / 2)
		&& small_in_a->index > (ft_lstsize(*_a) / 2))
		ft_reverse_rotate_both(_a, _b, small_in_a, node_s_moves);
	ft_send_it_to_the_top(_b, node_s_moves, 0);
	ft_send_it_to_the_top(_a, small_in_a, 1);
	ft_p_a(_b, _a);
}

void	ft_count_moves(t_list **_a, t_list **_b)
{
	t_list	*tmp;
	t_list	*small_in_a;
	int		n1;
	int		n2;

	tmp = (*_b);
	ft_indexing_linkedlist(*_a);
	ft_indexing_linkedlist(*_b);
	while (tmp)
	{
		n1 = ft_count_to_move_top((*_b), tmp);
		small_in_a = ft_get_first_larg_number_in_a((*_a), tmp);
		n2 = ft_moves_first_larg_number((*_a), tmp);
		if (tmp->index > (ft_lstsize(*_b) / 2)
			&& small_in_a->index > (ft_lstsize(*_a) / 2))
			ft_help2(tmp, &n1, &n2);
		else if (tmp->index <= (ft_lstsize(*_b) / 2)
			&& small_in_a->index <= (ft_lstsize(*_a) / 2))
			ft_help2(tmp, &n1, &n2);
		else
			tmp->moves = n1 + n2;
		tmp = tmp->next;
	}
	ft_help3(_a, _b, small_in_a);
}

void	ft_hard_sort(t_list **_a, t_list **_b)
{
	while (ft_lstsize((*_b)))
	{
		ft_indexing_linkedlist((*_a));
		ft_indexing_linkedlist((*_b));
		ft_count_moves(_a, _b);
	}
	ft_send_it_to_the_top(_a, ft_get_min_node_in_stack(_a), 1);
}

void	ft_sort_4_integers(t_list **_a, t_list **_b)
{
	t_list	*min;
	t_list	*tmp;

	min = ft_get_adress_min((*_a));
	tmp = (*_a);
	ft_send_it_to_the_top(_a, min, 1);
	ft_p_b(_a, _b);
	ft_sort_3_integers(_a, 3);
	ft_p_a(_b, _a);
}
