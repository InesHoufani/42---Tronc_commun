NAME = libft.a
SRCS = ft_isalpha.c \
ft_isdigit.c \
ft_isalnum.c \

OBJS = $(SRCS:.c=.o)

GCCFLAGS = -Wall -Wextra -Werror

$(NAME) : $(OBJS)
	ar -rcs $(NAME) $(OBJS)
clean:
	rm -f $(OBJS)
fclean:
	rm -f $(OBJS) $(NAME)
re: fclean $(NAME)

all: $(NAME)
