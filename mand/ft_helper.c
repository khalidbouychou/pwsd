/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/25 00:17:38 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 22:33:57 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_help2(t_list *tmp, int *n1, int *n2)
{
	if (*n1 > *n2)
		tmp->moves = *n1;
	else if (*n2 >= *n1)
		tmp->moves = *n2;
}

void	ft_help3(t_list **_a, t_list **_b, t_list *small_in_a)
{
	t_list	*node_s_moves;

	node_s_moves = NULL;
	node_s_moves = ft_get_small_move(_b);
	small_in_a = ft_get_first_larg_number_in_a((*_a), node_s_moves);
	ft_moves_helper(node_s_moves, small_in_a, _a, _b);
}

void	ft_help(t_list **_a, t_list **_b)
{
	t_list	*tmp;
	int		is_top;

	is_top = 0;
	tmp = (*_a);
	while (ft_check_bool_ifstill_zero(*_a))
	{
		if (tmp->bool_lis != 1)
		{
			ft_send_it_to_the_top(_a, tmp, 1);
			is_top = 1;
		}
		tmp = tmp->next;
		if (is_top)
		{
			ft_p_b(_a, _b);
			is_top = 0;
		}
	}
}

void	ft_weird_sort(t_list **_a, t_list **_b)
{
	int		size;
	t_list	*tmp;
	t_list	*tmmp;

	size = ft_lstsize((*_a));
	tmp = (*_a);
	tmmp = (*_b);
	if (size == 2)
		ft_s_a(_a);
	else if (size == 3)
		ft_sort_3_integers(_a, size);
	else if (size == 5)
		ft_sort_5_integers(_a, _b);
	else if (size == 4)
		ft_sort_4_integers(_a, _b);
	else
	{
		ft_help(_a, _b);
		ft_hard_sort(_a, _b);
	}
}

void	ft_help_norm(int **lis, int **sub_seq, int size)
{
	*lis = malloc(size * sizeof(int));
	*sub_seq = malloc(size * sizeof(int));
	if (!lis || !sub_seq)
	{
		free(lis);
		free(sub_seq);
		exit(0);
	}
}
