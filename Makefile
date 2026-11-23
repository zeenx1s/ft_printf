NAME = libftprintf.a
SRCS = ft_printf.c
OBJS = ${SRCS:.c=.o}
CC = cc
CFLAGS = -Wall -Wextra -Werror

all: 

$(NAME): $(OBJS)
		ar rcs $(NAME) $(OBJS);
%.o: %.c libftprintf.h
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)
fclean:
	rm -f $(NAME)
re: fclean all
.PHONY: fclean clean all re