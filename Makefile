NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror

SRCS		= main.c \
			  push_swap.c \
			  error.c \
			  disorder.c \
			  operations.c \
			  rotate.c \
			  rrotate.c \
			  pushi.c \
			  swapi.c \
			  utils.c \
			  utils2.c \
			  utils3.c \
			  utils4.c \
			  flags.c \
			  flags2.c \
			  simple_algo.c \
			  algo_medium.c \
			  radix.c \
			  adaptive_algo.c \
			  bench.c

OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
