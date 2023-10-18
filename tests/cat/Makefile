##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday12-elias.pujol-hering
## File description:
## Makefile
##

NAME    = my.h

SRC    = $(shell find . -type f -name '*.c')

SRO = $(shell find . -type f -name '*.o')

OBJ    = $(SRC:.c=.o)

all: $(NAME)

$(NAME):
     gcc -c $(SRC)
     rm -f $(SRO)
     make clean

clean:
    rm -f $(SRO)

fclean: clean
    rm -f $(NAME)

re: fclean all
