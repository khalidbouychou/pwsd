/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/17 15:29:24 by khbouych          #+#    #+#             */
/*   Updated: 2023/03/30 21:20:19 by khbouych         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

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

typedef struct help
{
	int				*fill_array;
	int				*longest;
	char			**tab;
}					t_help;

/************************Parsing**************************************/
char				**ft_join(char **av);
int					ft_check_dup(char **str);
int					ft_check_max_min(char *str);
void				ft_check_after_split(char **arg);
int					ft_check_spaces(char *str);
int					ft_check_if_sorted(char **tab);
int					ft_check_bool_ifstill_zero(t_list *_a);
void				ft_msg_output(void);
void				ft_init_list(t_list *list);
/*************************list**************************************/
void				ft_lstadd_back(t_list **lst, t_list *node);
t_list				*ft_lstnew(int data);
int					ft_lstsize(t_list *list);
/****************************helper finctions*************************/
long int			ft_atoi(char *str);
int					ft_strlen(const char *str);
int					ft_isdigit(int c);
int					ft_isalpha(int c);
char				**ft_split(char const *s, char c);
char				*ft_strjoin(char *s1, char *s2);
int					ft_strcmp(char *str1, char *str2);
/*****************************instractions****************************/
void				ft_p_b(t_list **src_a, t_list **dest_b);
void				ft_p_a(t_list **src_b, t_list **dest_a);
void				ft_s_s(t_list **_a, t_list **_b);
void				ft_s_b(t_list **_b);
void				ft_s_a(t_list **_a);
void				ft_r_r(t_list **_a, t_list **_b);
void				ft_r_b(t_list **_b, int flag);
void				ft_r_a(t_list **_a, int flag);
void				ft_r_r_a(t_list **_a, int flag);
void				ft_r_r_b(t_list **_b, int flag);
void				ft_r_r_r(t_list **_a, t_list **_b);
/***************************Sort******************************************/
void				ft_sort_5_integers(t_list **_a, t_list **_b);
void				ft_sort_array(int *arr, int size);
void				ft_sort_3_integers(t_list **_a, int size);
void				ft_sort_4_integers(t_list **_a, t_list **_b);
void				ft_weird_sort(t_list **_a, t_list **_b);
/***************************get******************************************/
int					ft_get_nextmin(t_list *_a);
int					*ft_get_lis(int *tab, int size, int *max);
t_list				*ft_get_min_node_in_stack(t_list **_a);
t_list				*ft_get_small_move(t_list **_a);
t_list				*ft_get_first_larg_number_in_a(t_list *_a, t_list *cur);
t_list				*ft_get_adress_min(t_list *a);
/***************************longest******************************************/
void				ft_send_it_to_the_top(t_list **_a, t_list *node, int b_a);
void				ft_set_one_to_longest(int *longst, t_list *_a, int max);
void				ft_give_the_list_pos(t_list **a, int size);

void				ft_fill_the_list(t_list **_a, char **tab);
void				ft_indexing_linkedlist(t_list *a);
int					ft_count_to_move_top(t_list *_b, t_list *tmp);
int					ft_moves_first_larg_number(t_list *_a, t_list *cur);
int					*ft_fill_array(t_list *a, int size);
void				ftfree(char **tab, t_list **_a, int *arr, int *longest);

void				ft_rotate_both_stacks(t_list **a, t_list **b,
						t_list *node_a, t_list *node_b);
void				ft_reverse_rotate_both(t_list **a, t_list **b,
						t_list *node_a, t_list *node_b);
void				ft_help2(t_list *tmp, int *n1, int *n2);
void				ft_help3(t_list **_a, t_list **_b, t_list *small_in_a);
void				ft_help(t_list **_a, t_list **_b);
void				ft_weird_sort(t_list **_a, t_list **_b);
void				ft_hard_sort(t_list **_a, t_list **_b);
void				ft_moves_helper(t_list *node_s_moves, t_list *small_in_a,
						t_list **_a, t_list **_b);
void				ft_help_norm(int **lis, int **sub_seq, int size);
void				ft_help_norm1(int *tab, int *sub_seq, int *lis, int size);
/******/
#endif