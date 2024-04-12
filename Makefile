AR = ar -rcs

CC = gcc

CFLAGS = -Wall -Wextra -Werror

NAME = so_long

LIBMLX = MLX42

SRC =  main.c\
		init_map.c\
		hook.c\
		init_image.c\
		check_map.c\
		image_hero.c\
		solong_utils.c\
		checkmap.c\
		utils_part2.c

HEADERS	:= -I ./include -I $(LIBMLX)/include

BII = printf/libftprintf.a ./MLX42/build/libmlx42.a

FB = -ldl -lglfw -pthread -lm

OBJS = $(SRC:.c=.o)

all : libmlx $(NAME) 

libmlx:
	@cmake $(LIBMLX) -B $(LIBMLX)/build && make -C $(LIBMLX)/build -j4

$(NAME) : $(OBJS)
	make -C printf
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) $(HEADERS) $(BII) $(FB)

clean:
	make -C MLX42/build clean
	make -C printf clean
	rm -rf $(OBJS)

fclean : clean 
	rm -rf MLX42/build/libmlx42.a
	rm -rf $(LIBMLX)/build
	make -C printf fclean
	rm -rf $(NAME)

re : fclean
	make -C printf fclean
	make all

.PHONY: all clean fclean re