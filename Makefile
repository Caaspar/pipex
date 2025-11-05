# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/21 15:42:48 by cgerner           #+#    #+#              #
#    Updated: 2025/02/28 15:34:44 by cgerner          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = pipex

SRCS = pipex.c utils.c

SRCSBONUS = pipex_bonus.c utils_bonus.c

HEADER = pipex.h

HEADER = pipex_bonus.h

MY_OBJECTS = $(SRCS:.c=.o)

MY_OBJECTS_BONUS = $(SRCSBONUS:.c=.o)

CC = cc

CFLAGS = -Wall -Wextra -Werror -g3

ifeq (bonus, $(findstring bonus, $(MAKECMDGOALS)))
	SRCS = $(SRCSBONUS)
endif

$(NAME): $(MY_OBJECTS)
	@make -sC Libft/
	@$(CC) $(CFLAGS) -o $(NAME) $(MY_OBJECTS) Libft/libft.a

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

bonus: $(NAME)

all: $(NAME)

clean:
	@make clean -sC Libft/
	@rm -f $(MY_OBJECTS) $(MY_OBJECTS_BONUS)

fclean: clean
	@make fclean -sC Libft/
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus