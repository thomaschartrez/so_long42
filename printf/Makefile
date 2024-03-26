AR = ar -rcs

CC = gcc

CFLAGS = -Wall -Wextra -Werror

NAME = libftprintf.a

SRC =   ft_printf.c \
		ft_putnbr_hexadecimal.c \
		get_next_line.c \
		get_next_line_utils.c

OBJS = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	make -C libft
	@cp libft/libft.a ./
	@mv libft.a $(NAME)
	$(AR) $(NAME) $(OBJS)

clean:
	make -C libft clean
	rm -rf $(OBJS)

fclean : clean 
	make -C libft fclean
	rm -rf $(NAME)

re : fclean
	make -C libft fclean
	make all

.PHONY: all clean fclean re
