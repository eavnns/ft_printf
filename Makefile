
NAME = ft_printf.a
CC = cc
SRCS = \
		ft_putchar.c \
		ft_printf.c \
		ft_putnbr_base.c \
		ft_putstr.c \
		ft_strlen.c \
		ft_check_display.c \

CFLAGS = -Wall -Wextra -Werror -MMD -MP
OBJECTS = $(SRCS:.c=.o)
DEPS = $(SRCS:.c=.d)

all: $(NAME)

-include $(DEPS)

$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(DEPS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: clean all re fclean