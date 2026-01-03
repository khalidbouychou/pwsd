/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_longest.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/16 13:58:41 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 10:28:26 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_set_one_to_longest(int *longst, t_list *_a, int max)
{
	int		i;
	t_list	*cur;

	i = 0;
	cur = _a;
	while (cur)
	{
		cur->bool_lis = 0;
		cur = cur->next;
	}
	cur = _a;
	while (cur && i < max)
	{
		if (cur->index == longst[i])
		{
			cur->bool_lis = 1;
			i++;
		}
		cur = cur->next;
		if (!cur)
			cur = _a;
	}
}

void	ft_init_pos(t_list *lst)
{
	while (lst)
	{
		lst->pos = -1;
		lst = lst->next;
	}
}

void	ft_give_the_list_pos(t_list **_a, int size)
{
	t_list	*tmp;
	t_list	*lst;
	t_list	*min;
	int		i;

	tmp = (*_a);
	lst = (*_a);
	ft_init_pos(lst);
	i = -1;
	while (++i < size)
	{
		min = (*_a);
		tmp = (*_a);
		while (min->pos != -1)
			min = min->next;
		while (tmp)
		{
			if (min->data > tmp->data && tmp->pos == -1)
				min = tmp;
			tmp = tmp->next;
		}
		min->pos = i;
	}
}
