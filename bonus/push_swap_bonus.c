/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/22 00:54:32 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/25 20:03:38 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_if_else(char *str, t_list **_a, t_list **_b)
{
	if (ft_strncmp(str, "sa\n", 3) == 0)
		ft_s_a(_a);
	else if (ft_strncmp(str, "sb\n", 3) == 0)
		ft_s_b(_b);
	else if (ft_strncmp(str, "pa\n", 3) == 0)
		ft_p_a(_b, _a);
	else if (ft_strncmp(str, "pb\n", 3) == 0)
		ft_p_b(_a, _b);
	else if (ft_strncmp(str, "ra\n", 3) == 0)
		ft_r_a(_a);
	else if (ft_strncmp(str, "rb\n", 3) == 0)
		ft_r_b(_b);
	else if (ft_strncmp(str, "rr\n", 3) == 0)
		ft_r_r(_a, _b);
	else if (ft_strncmp(str, "rra\n", 4) == 0)
		ft_r_r_a(_a);
	else if (ft_strncmp(str, "rrb\n", 4) == 0)
		ft_r_r_a(_b);
	else if (ft_strncmp(str, "rrr\n", 4) == 0)
		ft_r_r_r(_a, _b);
	else
		ft_msg_output();
}

int	ft_strncmp(char *str1, char *str2, int n)
{
	while (*str1 && *str1 == *str2 && n)
	{
		str1++;
		str2++;
		n--;
	}
	if (n == 0)
		return (0);
	return ((unsigned char)*str1 - (unsigned char)*str2);
}

int	ft_check_list_if_sorted(t_list **_a)
{
	t_list	*tmp;

	tmp = (*_a);
	while (tmp->next && tmp)
	{
		if (tmp->data > tmp->next->data)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

int	main(int ac, char **ar)
{
	t_list	*_a;
	t_list	*_b;
	char	*str;
	char	**tab;

	if (ac == 1)
		exit(0);
	_a = NULL;
	_b = NULL;
	tab = ft_join(ar);
	ft_fill_the_list(&_a, tab);
	str = get_next_line(0);
	while (str)
	{
		ft_if_else(str, &_a, &_b);
		free(str);
		str = get_next_line(0);
	}
	if (ft_check_list_if_sorted(&_a) && _b == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ftfree(tab, &_a);
	return (0);
}
