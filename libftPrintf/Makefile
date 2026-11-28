SRCS = src/ft_printf.c \
		src/ft_putchar.c \
		src/ft_decimal.c \
		src/ft_hex.c \
		src/ft_string.c \
		src/ft_unsigned.c \
		src/ft_pointer_helper.c \

OBJC = $(SRCS:.c=.o)

CC = cc
NAME = libftprintf.a
CFLAGS = -Werror -Wall -Wextra -I.

all: $(NAME)
$(NAME) : $(OBJC)
	ar rcs $(NAME) $(OBJC)

clean:
	rm -f $(OBJC)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all fclean clean re