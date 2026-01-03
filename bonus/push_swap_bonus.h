/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/17 15:29:24 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/30 21:24:14 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include "get_next_line.h"
# include <libc.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct s_list
{
	int				data;
	int				pos;
	int				index;
	int				bool_lis;
	int				moves;
	struct s_list	*next;
}					t_list;

/************************Parsing**************************************/
char				**ft_join(char **av);
int					ft_check_dup(char **str);
int					ft_check_max_min(char *str);
void				ft_check_after_split(char **arg);
int					ft_check_spaces(char *str);
int					ft_check_if_sorted(char **tab);
int					ft_check_bool_ifstill_zero(t_list *_a);
void				ft_msg_output(void);

/*************************list**************************************/
void				ft_lstadd_back(t_list **lst, t_list *_new);
t_list				*ft_lstnew(int data);
int					ft_lstsize(t_list *list);
/****************************helper finctions*************************/
long int			ft_atoi(char *str);
int					ft_strlen(char *str);
int					ft_isdigit(int c);
int					ft_isalpha(int c);
char				**ft_split(char const *s, char c);
char				*ft_strjoin_(char *s1, char *s2);
int					ft_strncmp(char *str1, char *str2, int n);
/*****************************instractions****************************/
void				ft_p_b(t_list **src_a, t_list **dest_b);
void				ft_p_a(t_list **src_b, t_list **dest_a);
void				ft_s_s(t_list **_a, t_list **_b);
void				ft_s_b(t_list **_);
void				ft_s_a(t_list **_a);
void				ft_r_r(t_list **_a, t_list **_b);
void				ft_r_b(t_list **_b);
void				ft_r_a(t_list **_a);
void				ft_r_r_a(t_list **_a);
void				ft_r_r_b(t_list **_b);
void				ft_r_r_r(t_list **_a, t_list **_b);
/***************************fill the list**********************************/
void				ft_fill_the_list(t_list **_a, char **tab);
int					*ft_fill_array(t_list *a, int size);
void				ftfree(char **tab, t_list **_a);
/***************************************************************************/
#endif
