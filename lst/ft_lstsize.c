/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/13 11:25:45 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:40:44 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mand/push_swap.h"

int	ft_lstsize(t_list *list)
{
	int		count;
	t_list	*tmp;

	count = 0;
	tmp = list;
	while (tmp)
	{
		count++;
		tmp = tmp->next;
	}
	return (count);
}
