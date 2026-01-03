/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa_pb.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/03 21:58:16 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:41:57 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mand/push_swap.h"

void	ft_p_a(t_list **src_b, t_list **dest_a)
{
	t_list	*tmp;
	t_list	*_tmp;

	if (!*src_b)
		return ;
	tmp = (*src_b);
	if (ft_lstsize(*src_b) > 1)
		(*src_b) = (*src_b)->next;
	else
		(*src_b) = NULL;
	if (!dest_a)
	{
		(*dest_a) = tmp;
		tmp->next = NULL;
	}
	_tmp = *dest_a;
	*dest_a = tmp;
	(*dest_a)->next = _tmp;
	write(1, "pa\n", 3);
}

void	ft_p_b(t_list **src_a, t_list **dest_b)
{
	t_list	*tmp;
	t_list	*_tmp;

	if (!*src_a)
		return ;
	tmp = (*src_a);
	(*src_a) = (*src_a)->next;
	if (!dest_b)
	{
		(*dest_b) = tmp;
		tmp->next = NULL;
	}
	_tmp = *dest_b;
	*dest_b = tmp;
	(*dest_b)->next = _tmp;
	write(1, "pb\n", 3);
}
