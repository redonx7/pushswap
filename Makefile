# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 17:47:10 by calbin            #+#    #+#              #
#    Updated: 2026/12/07 23:36:45 by rbennace         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a
PRINTF_DIR	= ft_printf
PRINTF		= $(PRINTF_DIR)/libftprintf.a

NAME		= push_swap
BONUS_NAME	= checker
HEADER		= push_swap.h
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I. -I$(LIBFT_DIR) -I$(PRINTF_DIR)
LIBS		= -L$(LIBFT_DIR) -lft -L$(PRINTF_DIR) -lftprintf

SRCS		= main.c \
			parse.c \
			disorder.c \
			swap.c \
			push.c \
			rotate.c \
			simple.c \
			medium.c \
			medium_utils.c \
			complex.c \
			ft_atol.c \
			op_push_swap.c \
			op_rotate.c \
			op_reverse.c \
			bench.c \
			rank.c
OBJS		= $(SRCS:.c=.o)

BONUS_SRCS	= checker_main_bonus.c \
			parse.c \
			ft_atol.c \
			swap.c \
			push.c \
			disorder.c \
			get_next_line_bonus.c \
			rotate.c
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(LIBFT) $(PRINTF) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBS) -o $(NAME)

bonus: $(LIBFT) $(PRINTF) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBS) -o $(BONUS_NAME)

%.o: %.c $(HEADER) Makefile
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
