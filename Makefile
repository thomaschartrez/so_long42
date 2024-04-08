AR = ar -rcs

CC = gcc

CFLAGS = -Wall -Wextra -Werror

EXEC = so_long

SRC =  main.c\
		init_map.c\
		hook.c\
		init_image.c\
		check_map.c\
		image_hero.c\
		solong_utils.c\
		checkmap.c\
		cpy_map.c

BII = printf/libftprintf.a MLX42/build/libmlx42.a

FB = -Iinclude -lglfw

OBJS = $(SRC:.c=.o)

all : $(EXEC)

$(EXEC) : $(OBJS)
	make -C printf
	$(CC) $(CFLAGS) -o $(EXEC) $(OBJS) $(BII) $(FB)
 
clean:
	make -C printf clean
	rm -rf $(OBJS)

fclean : clean 
	make -C printf fclean
	rm -rf $(EXEC)

re : fclean
	make -C printf fclean
	make all

.PHONY: all clean fclean re