NAME = push_swap
CC = cc
FLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a

SRCS = main.c parse.c stack.c core.c push.c rotate.c rrotate.c swap.c index.c disorder.c sort_simple.c is_sorted.c \
		sort_small.c sort_complex.c
OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS) $(LIBFT)
	$(CC) $(FLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C libft

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -I libft -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C libft clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all clean fclean re