# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: khbouych <khbouych@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/03/25 10:24:11 by khbouych          #+#    #+#              #
#    Updated: 2023/03/30 21:23:04 by khbouych         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
FLAGS = -Wall -Werror -Wextra

SRCF =  mand/ft_free.c lst/ft_lstlast.c  mand/ft_weird_sort2.c  mand/ft_weird_sort1.c  mand/ft_longest.c  mand/ft_array_list.c \
 mand/ft_get.c  mand/ft_sort.c  mand/ft_check_.c  mand/ft_join.c  mand/ft_check.c  mand/push_swap.c  lst/ft_lstnew.c \
 lst/ft_back.c lst/ft_lstsize.c   mand/ft_helper.c  mand/ft_rotate_both_stacks.c \
utils/ft_atoi.c utils/ft_strjoin.c utils/len_digit_alpha.c utils/ft_split.c utils/ft_strcmp.c \
rules/ft_pa_pb.c rules/ft_sa_sb_ss.c  rules/ft_ra_rb_rr.c rules/ft_rra_rrb_rrr.c \


BSRCF = bonus/get_next_line_utils.c bonus/get_next_line.c bonus/ft_check__bonus.c bonus/ft_check_bonus.c \
	bonus/ft_free_bonus.c bonus/ft_join_bonus.c bonus/ft_pa_pb_bonus.c bonus/ft_ra_rb_rr_bonus.c \
	bonus/ft_rra_rrb_rrr_bonus.c bonus/ft_sa_sb_ss_bonus.c bonus/push_swap_bonus.c \
	bonus/u_b/ft_atoi_bonus.c bonus/u_b/ft_split_bonus.c bonus/u_b/len_digit_alpha_bonus.c \
	bonus/u_b/ft_strjoin_bonus.c lst/ft_lstsize.c bonus/ft_array_list_bonus.c \
	lst/ft_back.c lst/ft_lstnew.c \

M_HEADER =  mand/push_swap.h
B_HEADER = bonus/push_swap_bonus.h
G_HEADER = bonus/get_next_line.h

BONUS_ = bonus/
MAND = mand/

OSRC = $(SRCF:.c=.o)
OBSRC = $(BSRCF:.c=.o)

all : $(NAME)

$(NAME) : $(OSRC)
	@cc  $(FLAGS) $(OSRC) -o $(NAME)

$(MAND)%.o : $(MAND)%.c $(M_HEADER)
	cc $(FLAGS) -c $< -o $@

bonus : $(BONUS)

$(BONUS_)%.o : $(BONUS_)%.c $(B_HEADER)
	cc $(FLAGS)  -c $< -o $@

$(BONUS) : $(OBSRC)
	@cc $(FLAGS) $(OBSRC) -o $(BONUS)


fclean : clean
	@rm -rf $(BONUS)
	@rm -rf $(NAME)

clean :
	@rm -fr lst/*.o
	@rm -fr  mand/*.o
	@rm -fr  ./*.o
	@rm -fr bonus/*.o
	@rm -fr rules/*.o
	@rm -fr utils/*.o
	@rm -fr bonus/u_b/*.o

re : fclean all

.phoney :re clean fclean