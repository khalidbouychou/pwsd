/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_array_list.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/16 14:03:14 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 19:55:01 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_fill_the_list(t_list **_a, char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
		ft_lstadd_back(_a, ft_lstnew(ft_atoi(tab[i++])));
}

int	*ft_fill_array(t_list *a, int size)
{
	t_list	*cur;
	int		*array;
	int		i;

	array = malloc(size * sizeof(int));
	if (!array)
	{
		free(array);
		exit(0);
	}
	cur = a;
	i = 0;
	while (i < size)
	{
		array[i] = cur->data;
		cur = cur->next;
		i++;
	}
	return (array);
}

void	ft_indexing_linkedlist(t_list *a)
{
	int		i;
	t_list	*cur;

	i = 0;
	cur = a;
	while (cur)
	{
		cur->index = i;
		cur = cur->next;
		i++;
	}
}

void	ft_send_it_to_the_top(t_list **_a, t_list *node, int b_a)
{
	t_list	*tmp;

	tmp = (*_a);
	if ((*_a) == node)
		return ;
	while (node != (*_a))
	{
		ft_indexing_linkedlist((*_a));
		if (node->index > ft_lstsize(*_a) / 2)
		{
			if (b_a == 1)
				ft_r_r_a(_a, 1);
			else
				ft_r_r_b(_a, 1);
		}
		else
		{
			if (b_a == 1)
				ft_r_a(_a, 1);
			else
				ft_r_b(_a, 1);
		}
	}
}
