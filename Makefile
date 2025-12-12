##
## EPITECH PROJECT, 2025
## organized
## File description:
## Makefile
##

NAME	= organized

SRC	=	src/main.c	\
		src/utils.c	\
		src/add.c	\
		src/del.c	\
		src/disp.c	\
		src/sort.c

OBJ	= $(SRC:.c=.o)

CC	= epiclang

CFLAGS	= -Wall -Wextra -I./include

LIB_MY_DIR = lib/my
LIB_MY = $(LIB_MY_DIR)/libmy.a

LIB_SHELL = lib/shell/libshell.a

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C $(LIB_MY_DIR)
	$(CC) $(OBJ) -o $(NAME) $(LIB_SHELL) $(LIB_MY)

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(LIB_MY_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIB_MY_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
