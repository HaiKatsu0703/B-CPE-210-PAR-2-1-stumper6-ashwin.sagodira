##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## duo stumper
##

SRC     =	src/my_lib.c	\
		src/map.c	\
		src/player.c	\
		src/game.c	\
		src/win_condition.c	\
		src/main.c

SRC_TEST	=	unit_tests/test_lib.c \
			src/my_lib.c	\

RM	=	rm -f

OBJ	=	$(SRC:.c=.o)

CFLAGS	+=	-I./include/ -L./ -Wall -Wextra
LDFLAGS	=	--coverage -lcriterion

NAME	=	connect4	\

TEST_NAME	=	unitest

all:	$(NAME)

$(NAME):	$(OBJ)
		gcc -g3 -o $(NAME) $(CFLAGS) $(SRC)

.PHONY: clean fclean re

clean:
	$(RM) $(OBJ)
	$(RM) *.gcno
	$(RM) *.gcda

fclean: clean
	$(RM) $(NAME)
	$(RM) $(TEST_NAME)

unitest	:
		gcc -o $(TEST_NAME) $(SRC_TEST) $(LDFLAGS) $(CFLAGS)

tests_run: fclean unitest
		./unitest
	gcovr --exclude tests/ --branches
	gcovr --exclude tests/

re:     fclean all

