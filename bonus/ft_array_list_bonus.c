/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_array_list_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/16 14:03:14 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 04:59:06 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_fill_the_list(t_list **_a, char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
		ft_lstadd_back(_a, ft_lstnew(ft_atoi(tab[i++])));
}
