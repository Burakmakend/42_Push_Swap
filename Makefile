# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/03 22:20:28 by burozdem          #+#    #+#              #
#    Updated: 2025/12/04 03:56:07 by burozdem         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = push_swap
CC      = cc
CFLAGS  = -Wall -Wextra -Werror

SRCS = main.c input_check.c stack_init.c stack_utils.c \
       sa_sb_ss.c pa_pb.c ra_rb_rr.c rra_rrb_rrr.c \
       tiny_sort.c turk_utils.c turk_target.c turk_algo.c \
       ft_split.c

OBJS    = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re