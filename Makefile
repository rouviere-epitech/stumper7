##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = tictactoe

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude -Werror 

SRC 	= 	src/main.c \
		src/parse_data.c \
		lib/my_putchar.c \
		lib/my_strlen.c \
		lib/my_putstr.c \
		src/check_data.c \
		src/display_grid.c \
		src/init_global.c \
		src/grid_init.c \
		src/grid_destroy.c \
		src/check_win.c \
		lib/my_put_nbr.c \
		src/check_draw.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re
