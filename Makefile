CC = gcc
FLAGS = -Wall -Wextra -Werror
AR = ar
SRC = 	do_op.c \
		first_word.c \
		ft_atoi.c \
		ft_itoa.c \
		ft_list_foreach.c \
		ft_putstr.c \
		ft_split.c \
		ft_strcpy.c \
		ft_strlen.c \
		ft_substr.c \
		ft_swap.c \
		last_word.c \
		parsum.c \
		pgcd.c \
		repeat_alpha.c \
		rev_print.c \
		rot_13.c \
		rotone.c \
		search_and_replace.c \
		ulstr.c 

OBJ = $(SRC:.c=.o)
NAME = projet.a

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) -src $(NAME) $(OBJ)

%.o: %.c
	$(CC) -c $(CFLAGS) $<

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re