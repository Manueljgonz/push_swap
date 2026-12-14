NAME		= push_swap

LIBFT		= ./libft/libft.a

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
INCLUDE		= -I./ -I./libft

SRCS		= Parse_index/parse.c \
			Parse_index/parse_utils.c \
			Parse_index/error_utils.c \
			Parse_index/index.c \
			Parse_index/flags.c \
			Algorithms/disorder.c \
			Algorithms/Total_Disorder/final_disorder.c \
			Algorithms/Super_Simple/super_simple.c \
			Algorithms/Simple/cost_calc.c \
			Algorithms/Simple/insertion_sort.c \
			Algorithms/Simple/lis_keep.c \
			Algorithms/Simple/lis_utils.c \
			Algorithms/Medium/chunk_sort.c	\
			Algorithms/Medium/chunk_utils_for_a.c	\
			Algorithms/Medium/chunk_utils_for_b.c	\
			Algorithms/Complex/radix.c \
			Operations/o_push.c \
			Operations/o_reverserotate.c \
			Operations/o_rotate.c \
			Operations/o_swap.c \
			list_utils.c \
			Bench/bench.c \
			Bench/bench_utils.c \
			Bench/bench_movements.c \
			main.c


OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C libft

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:
	make clean -C libft
	rm -f $(OBJS)

fclean: clean
	make fclean -C libft
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
