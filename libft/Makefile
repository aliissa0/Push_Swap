# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/29 06:01:59 by aliissa           #+#    #+#              #
#    Updated: 2026/12/08 19:14:49 by aliissa          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

LIBNAME = libft.a
CC = cc
LIBC = ar rcs
CFLAGS = -Wall -Wextra -Werror -I.
SRC = ft_atoi.c ft_isalpha.c ft_itoa.c ft_lstdelone.c ft_lstnew.c ft_memcpy.c \
	ft_putendl_fd.c ft_strchr.c ft_strlcat.c ft_strncmp.c ft_substr.c \
	ft_bzero.c ft_isascii.c ft_lstadd_back.c ft_lstiter.c ft_lstsize.c \
	ft_memmove.c ft_putnbr_fd.c ft_strdup.c ft_strlcpy.c ft_strnstr.c \
	ft_tolower.c ft_calloc.c ft_isdigit.c ft_lstadd_front.c ft_lstlast.c \
	ft_memchr.c ft_memset.c ft_putstr_fd.c ft_striteri.c ft_strlen.c \
	ft_strrchr.c ft_toupper.c ft_isalnum.c ft_isprint.c ft_lstclear.c \
	ft_lstmap.c ft_memcmp.c ft_putchar_fd.c ft_split.c ft_strjoin.c \
	ft_strmapi.c ft_strtrim.c ft_printf.c ft_printaddr.c ft_printnb.c \
	ft_printchar.c get_next_line.c get_next_line_utils.c

OBJ_DIR = obj
OBJ = $(addprefix $(OBJ_DIR)/, $(SRC:.c=.o))

all: $(LIBNAME)

$(OBJ_DIR)/%.o: %.c libft.h
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBNAME): $(OBJ)
	$(LIBC) $(LIBNAME) $(OBJ)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(LIBNAME)

re: fclean all

.PHONY: all clean fclean re