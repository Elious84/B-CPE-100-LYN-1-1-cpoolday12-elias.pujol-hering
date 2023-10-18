##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday04-elias.pujol-hering
## File description:
## Makefile
##

NAME = cat

CC = gcc

RM = rm -f

SRC	= cat.c

OBJ	= $(SRC:.c=.o)

LIBFLAG	= -L ../lib/my/ -lmy

all: $(NAME)

$(NAME):
	$(CC) $(SRC) -o $(NAME) $(LIBFLAG)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all