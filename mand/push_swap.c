/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/28 15:30:30 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/26 03:31:42 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_list	*_a;
	t_list	*_b;
	t_help	help;
	int		max;

	_a = NULL;
	_b = NULL;
	if (ac == 1)
		exit(0);
	help.tab = ft_join(av);
	if (ft_check_if_sorted(help.tab))
		exit(0);
	ft_fill_the_list(&_a, help.tab);
	ft_indexing_linkedlist(_a);
	help.fill_array = ft_fill_array(_a, ft_lstsize(_a));
	help.longest = ft_get_lis(help.fill_array, ft_lstsize(_a), &max);
	ft_set_one_to_longest(help.longest, _a, max);
	ft_give_the_list_pos(&_a, ft_lstsize(_a));
	ft_weird_sort(&_a, &_b);
	ftfree(help.tab, &_a, help.fill_array, help.longest);
	return (0);
}
