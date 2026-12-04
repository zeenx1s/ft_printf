NAME = libftprintf.a
SRCS = ft_printf.c ft_putnbr.c ft_putuint.c ft_putchar.c ft_putstr.c ft_puthex.c ft_putptr.c
OBJS = ${SRCS:.c=.o}
CC = cc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)
%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)
fclean:
	rm -f $(NAME)
re: fclean all
.PHONY: fclean clean all re
.
