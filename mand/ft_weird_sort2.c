/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_weird_sort2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/18 15:35:33 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 04:58:14 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_count_to_move_top(t_list *_b, t_list *tmp)
{
	if (tmp->index > (ft_lstsize(_b) / 2))
		return (ft_lstsize(_b) - tmp->index);
	return (tmp->index);
}

t_list	*ft_get_max_value(t_list *a)
{
	t_list	*max;
	t_list	*tmp;

	max = a;
	tmp = a;
	while (tmp)
	{
		if (tmp->data > max->data)
			max = tmp;
		tmp = tmp->next;
	}
	return (max);
}

int	ft_moves_first_larg_number(t_list *_a, t_list *cur)
{
	t_list	*tmp;
	t_list	*max;
	t_list	*min;

	tmp = _a;
	max = ft_get_max_value(_a);
	while (tmp)
	{
		if (tmp->data > cur->data && tmp->data < max->data)
			max = tmp;
		tmp = tmp->next;
	}
	tmp = _a;
	if (cur->data > max->data)
	{
		min = _a;
		while (tmp)
		{
			if (min->data > tmp->data)
				min = tmp;
			tmp = tmp->next;
		}
		return (ft_count_to_move_top((_a), min));
	}
	return (ft_count_to_move_top((_a), max));
}

t_list	*ft_get_first_larg_number_in_a(t_list *_a, t_list *cur)
{
	t_list	*tmp;
	t_list	*max;

	tmp = _a;
	max = ft_get_max_value(_a);
	while (tmp)
	{
		if (tmp->data > cur->data && tmp->data < max->data)
			max = tmp;
		tmp = tmp->next;
	}
	tmp = _a;
	if (cur->data > max->data)
		return (ft_get_min_node_in_stack(&_a));
	return (max);
}

t_list	*ft_get_small_move(t_list **_a)
{
	t_list	*node_s_m;
	t_list	*tmp;

	tmp = (*_a);
	node_s_m = (*_a);
	while (tmp)
	{
		if (node_s_m->moves > tmp->moves)
			node_s_m = tmp;
		tmp = tmp->next;
	}
	return (node_s_m);
}
