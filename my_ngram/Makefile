CC = gcc
CFLAGS = -Wall -Wextra -Werror

NAME = my_ngram

SRC = my_ngram.c

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all
