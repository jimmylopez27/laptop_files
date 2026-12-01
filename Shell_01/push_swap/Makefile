NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

LIBFT_DIR = libft
PRINTF_DIR = $(LIBFT_DIR)/ft_printf
LIBFT = $(LIBFT_DIR)/libft.a
PRINTF = $(PRINTF_DIR)/libftprintf.a

SRCS = main.c \
       parsing/parse_args.c \
       parsing/parse_flags.c \
       parsing/parse_integer.c \
       parsing/validate_input.c \
       parsing/check_duplicates.c \
       utils/error.c \
       stacks/init_stacks.c \
       stacks/free_stacks.c \
       stacks/stack_utils.c \
       operations/push.c \
       operations/swap.c \
       operations/rotate.c \
       operations/reverse_rotate.c \
       algorithms/common/is_sorted.c \
       algorithms/common/indexing.c \
       algorithms/simple/insertion_sort.c \
       algorithms/simple/insertion_helpers.c \
       algorithms/medium/chunk_sort.c \
       algorithms/medium/chunk_helpers.c \
       algorithms/complex/radix_sort.c \
       algorithms/complex/radix_helpers.c \
       algorithms/adaptive/disorder.c \
       algorithms/adaptive/adaptive_sort.c \
       benchmark/count_operations.c \
       benchmark/print_benchmark.c

OBJS = $(SRCS:.c=.o)
HEADERS = push_swap.h parsing/parsing.h stacks/stacks.h \
          algorithms/algorithms.h benchmark/benchmark.h \
          $(LIBFT_DIR)/libft.h $(PRINTF_DIR)/ft_printf.h

all: $(NAME)

$(NAME): $(OBJS) $(PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)

$(LIBFT): FORCE
	$(MAKE) -C $(LIBFT_DIR)

$(PRINTF): FORCE
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean

fclean:
	$(RM) $(OBJS) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean
	$(MAKE) all

FORCE:

.PHONY: all clean fclean re FORCE
