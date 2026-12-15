NAME	= libftprintf.a

CC		= cc
CFLAGS	= -Wall -Wextra -Werror
AR		= ar rcs
RM		= rm -f

SRCS	= ft_printf.c \
		  ft_putchar.c \
		  ft_putstr.c \
		  ft_putnbr.c \
		  ft_putunsigned.c \
		  ft_puthex.c \
		  ft_putptr.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

test: $(NAME)
	$(CC) -Wall -Wextra -Wno-format -I. tests/main.c $(NAME) -o test_printf
	./test_printf

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME) test_printf

re: fclean all

.PHONY: all clean fclean re test
