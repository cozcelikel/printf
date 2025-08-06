# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cozcelik <cozcelik@student.42kocaeli.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/04 14:52:25 by cozcelik          #+#    #+#              #
#    Updated: 2025/08/06 15:45:49 by cozcelik         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC      =	cc
CFLAGS  = -Wall -Wextra -Werror -I.


NAME    = libftprintf.a
SRC     = ft_printf.c \
	ft_putchar.c \
	ft_putstr.c \
	ft_putnbr.c \
	ft_putnbrunsigned.c \
	ft_puthex.c \
	ft_putheux.c \
	ft_putpointer.c \
	ft_putpercent.c \

	
OBJ		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c	
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY:			all clean fclean re