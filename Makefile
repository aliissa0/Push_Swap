# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/29 06:05:31 by aliissa           #+#    #+#              #
#    Updated: 2026/12/09 18:34:09 by aliissa          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -g -Wall -Wextra -Werror -I. -I$(LIBFT_DIR)

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRC = main.c parsing.c push_swap.c utils.c utils2.c list.c operations.c \
		miniop.c utils3.c miniop2.c simplesort.c complexsort.c mediumsort.c \
		benchmark.c

SRCBONUS = main_bonus.c parsing.c push_swap.c utils.c utils2.c list.c operations.c \
		miniop.c utils3.c miniop2.c simplesort.c complexsort.c mediumsort.c \
		benchmark.c

OBJ_DIR = obj
OBJ_DIRBONUS = obj_bonus

OBJ = $(addprefix $(OBJ_DIR)/, $(SRC:.c=.o))
OBJBONUS = $(addprefix $(OBJ_DIRBONUS)/, $(SRCBONUS:.c=.o))

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

$(OBJ_DIR)/%.o: %.c push_swap.h
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BONUS): $(OBJBONUS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJBONUS) $(LIBFT) -o $(BONUS)

$(OBJ_DIRBONUS)/%.o: %.c push_swap.h
	@mkdir -p $(OBJ_DIRBONUS)
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT): FORCE
	$(MAKE) -C $(LIBFT_DIR)

bonus: $(BONUS)

clean:
	rm -rf $(OBJ_DIR) $(OBJ_DIRBONUS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re FORCE