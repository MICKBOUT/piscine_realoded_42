# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mboutte <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/28 15:40:53 by mboutte           #+#    #+#              #
#    Updated: 2025/07/29 14:03:00 by mboutte          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME=libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror -Iincludes

SRC_DIR=srcs
SRCS=\
	$(SRC_DIR)/ft_putchar.c \
	$(SRC_DIR)/ft_strcmp.c \
	$(SRC_DIR)/ft_putstr.c \
	$(SRC_DIR)/ft_strlen.c \
	$(SRC_DIR)/ft_swap.c

OBJS =$(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(SRC_DIR)%.o: $(SRC_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
