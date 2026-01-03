/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/15 23:09:30 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 10:28:18 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_next_min_byindex(t_list *_a, int data)
{
	t_list	*head;
	t_list	*nxt;

	nxt = _a->next;
	head = _a;
	if (head->data == data)
		head = nxt;
	while (nxt)
	{
		if (head->data > nxt->data && nxt->data != data)
			head = nxt;
		nxt = nxt->next;
	}
	return (head->data);
}

t_list	*ft_get_adress_min(t_list *a)
{
	t_list	*min;
	t_list	*tmp;

	tmp = a;
	min = a;
	while (tmp)
	{
		if (tmp->data < min->data)
			min = tmp;
		tmp = tmp->next;
	}
	return (min);
}

void	ft_sort_5_integers(t_list **_a, t_list **_b)
{
	t_list	*min;
	int		p_b_two;

	*_b = NULL;
	p_b_two = 2;
	while (p_b_two)
	{
		min = ft_get_adress_min((*_a));
		ft_send_it_to_the_top(_a, min, 1);
		ft_p_b(_a, _b);
		p_b_two--;
	}
	ft_sort_3_integers(_a, 3);
	ft_p_a(_b, _a);
	ft_p_a(_b, _a);
}

void	ft_sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	tmp = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < (size - i - 1))
		{
			if (arr[j] > arr[j + 1])
			{
				tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

void	ft_sort_3_integers(t_list **_a, int size)
{
	int		v_min;
	int		v_next;
	t_list	*tmp;

	tmp = (*_a);
	if (size == 2)
	{
		ft_s_a(_a);
		return ;
	}
	v_min = ft_get_nextmin(tmp);
	v_next = ft_get_next_min_byindex(tmp, v_min);
	if ((v_next == tmp->next->data && v_min == tmp->next->next->data) || \
		(v_min == tmp->data && v_next == tmp->next->next->data) || \
		(v_min == tmp->next->data && v_next == tmp->data))
		ft_s_a(_a);
	if ((v_next == tmp->next->next->data && v_min == tmp->next->data))
		ft_r_a(_a, 1);
	if ((v_next == tmp->data && v_min == tmp->next->next->data))
		ft_r_r_a(_a, 1);
}
