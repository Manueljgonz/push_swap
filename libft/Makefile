# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/07 13:26:05 by mjusdado          #+#    #+#              #
#    Updated: 2026/12/09 22:10:49 by mjusdado         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= libft.a

CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRCS = ft_isdigit.c \
ft_bzero.c \
ft_strncmp.c \
ft_atoi.c \
ft_split.c \
ft_lstnew.c \
ft_putnbr_fd.c \
ft_putstr_fd.c \
ft_putchar_fd.c \
ft_lstadd_front.c \
ft_lstadd_back.c \
ft_print_hexupper.c \
ft_print_nbr.c \
ft_print_pchar.c \
ft_print_pstr.c \
ft_print_ptr.c \
ft_print_wsnbr.c \
ft_printf.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re