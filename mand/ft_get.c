/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/16 13:49:39 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 15:04:22 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_nextmin(t_list *_a)
{
	int		i;
	int		nxt_min;
	t_list	*tmp;

	tmp = _a;
	i = 0;
	nxt_min = tmp->data;
	while (tmp)
	{
		if (nxt_min > tmp->data)
		{
			i = tmp->index;
			nxt_min = tmp->data;
		}
		tmp = tmp->next;
	}
	return (nxt_min);
}

int	ft_get_index_max_from_lis(int *lis, int size, int max)
{
	int	index;
	int	i;

	i = -1;
	while (++i < size)
	{
		if (max == lis[i])
			index = i;
	}
	return (index);
}

int	ft_get_max_from_lis(int *lis, int size)
{
	int	max;
	int	i;

	i = -1;
	max = lis[0];
	while (++i < size)
	{
		if (max < lis[i])
			max = lis[i];
	}
	return (max);
}

int	*ft_get_array_of_longest(int vmax, int i_max, int *subseq)
{
	int	*longs;
	int	i;
	int	j;

	j = 0;
	i = i_max;
	longs = malloc(vmax * sizeof(int));
	if (!longs)
	{
		free(longs);
		exit(0);
	}
	while (i >= 0)
	{
		if (i == i_max)
		{
			longs[j] = i;
			i_max = subseq[i];
			j++;
		}
		i--;
	}
	return (longs);
}

int	*ft_get_lis(int *tab, int size, int *max)
{
	int	*lis;
	int	*sub_seq;
	int	*longest;

	ft_help_norm(&lis, &sub_seq, size);
	ft_help_norm1(tab, sub_seq, lis, size);
	*max = ft_get_max_from_lis(lis, size);
	longest = ft_get_array_of_longest(*max, ft_get_index_max_from_lis(lis, size,
				*max), sub_seq);
	free(lis);
	free(sub_seq);
	return (longest);
}
