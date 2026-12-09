NAME	= push_swap
BONUS	= checker
CC		= cc
CFLAGS	= -g -O0 -Wall -Wextra -Werror
INC		= -I. -Ilibft -Ift_printf -Iget_next_line -Ichecker_bonus

SRC		= main.c \
		  push_swap.c \
		  helpers/helpers.c \
		  helpers/stack_helpers.c \
		  operations/push_ops.c \
		  operations/reverse_rotate_ops.c \
		  operations/rotate_ops.c \
		  operations/swap_ops.c \
		  parsing/parsing.c \
		  parsing/parsing_helpers.c \
		  strategies/adaptive_strategy.c \
		  strategies/complex_strategy.c \
		  strategies/medium_strategy.c \
		  strategies/simple_strategy.c \
		  strategies/strategies_helpers.c \
		  libft/ft_split.c \
		  libft/ft_strncmp.c \
		  libft/ft_strlen.c \
		  ft_printf/ft_printf.c \
		  ft_printf/ft_putchar.c \
		  ft_printf/ft_puthex.c \
		  ft_printf/ft_putint.c \
		  ft_printf/ft_putmem.c \
		  ft_printf/ft_putstr.c \
		  ft_printf/ft_putunsignedint.c

BSRC	= checker_bonus/main_bonus.c \
		  checker_bonus/checker_bonus.c \
		  checker_bonus/checker_helpers_bonus.c \
		  get_next_line/get_next_line.c \
		  get_next_line/get_next_line_utils.c \
		  helpers/helpers.c \
		  helpers/stack_helpers.c \
		  operations/push_ops.c \
		  operations/reverse_rotate_ops.c \
		  operations/rotate_ops.c \
		  operations/swap_ops.c \
		  parsing/parsing.c \
		  parsing/parsing_helpers.c \
		  libft/ft_split.c \
		  libft/ft_strncmp.c \
		  libft/ft_strlen.c

OBJ		= $(SRC:.c=.o)
BOBJ	= $(BSRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BOBJ)
	$(CC) $(CFLAGS) $(BOBJ) -o $(BONUS)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	rm -f $(OBJ) $(BOBJ)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean all

.PHONY: all bonus clean fclean re
