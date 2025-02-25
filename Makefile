NAME = push_swap
NAME_BONUS = checker

SRC = push_swap.c ft_split.c merge_args.c utils0.c stack_init.c utils3.c \
      simple_sort.c utils1.c utils2.c push.c rotate.c swap.c reverse_rotate.c \
      long_sort.c ft_push_back.c long_sort_utils.c free.c

SRC_BONUS = ./bonus/checker.c ./bonus/chekers_utils.c ft_split.c merge_args.c utils0.c \
            stack_init.c simple_sort.c utils1.c utils2.c push.c rotate.c \
            swap.c reverse_rotate.c long_sort.c ft_push_back.c utils3.c \
            long_sort_utils.c free.c get_next_line/get_next_line.c \
            get_next_line/get_next_line_utils.c

OBJ = $(SRC:.c=.o)
OBJ_BONUS = $(SRC_BONUS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(NAME_BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJ_BONUS) -o $(NAME_BONUS)

%.o:%.c
	$(CC) $(CFLAGS) -c $< -o $@

bonus: $(NAME_BONUS)

clean:
	rm -rf $(OBJ) $(OBJ_BONUS)

fclean: clean
	rm -rf $(NAME) $(NAME_BONUS)

re: fclean all

.PHONY: all bonus clean fclean re