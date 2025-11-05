# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/07 12:35:32 by cgerner           #+#    #+#              #
#    Updated: 2025/02/04 14:52:14 by cgerner          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

SRCS_DIR = ./libft

HEADER = libft.h

SRCS =	ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c \
		ft_isdigit.c ft_isprint.c ft_itoa.c ft_memchr.c ft_memcmp.c ft_memcpy.c \
		ft_memmove.c ft_memset.c ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c \
		ft_putstr_fd.c ft_split.c ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c \
		ft_strlcat.c ft_strlcpy.c ft_strlen.c ft_strmapi.c ft_strncmp.c ft_strnstr.c \
		ft_strrchr.c ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c \
		ft_lstadd_back.c ft_lstadd_front.c ft_lstclear.c ft_lstdelone.c \
		ft_lstiter.c ft_lstlast.c ft_lstmap.c ft_lstnew.c ft_lstsize.c \
		ft_hexadecimal.c ft_printable.c ft_printf.c ft_putnbr.c get_next_line.c \
		get_next_line_utils.c


CC = @cc

CFLAGS = -Wall -Wextra -Werror

MY_OBJECTS = $(SRCS:.c=.o)


$(NAME): $(MY_OBJECTS)
	@ar rcs $(NAME) $(MY_OBJECTS)

%.o: %.c
	$(CC) -c $(CFLAGS) $?

all: $(NAME)

clean:
	@rm -f $(MY_OBJECTS) $(MY_OBJECTS_BONUS)

fclean: clean
	@rm -f $(NAME)

re: @${MAKE} fclean all

.PHONY: all clean fclean re
