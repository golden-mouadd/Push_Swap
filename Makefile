NAME          = push_swap
NAME1         = checker
CC            = cc
CFLAGS        = -Wall -Wextra -Werror -g

LIBFT_DIR     = ./libft
LIBFT         = $(LIBFT_DIR)/libft.a

SRCS          = main.c disorder.c parsing.c helpers1.c spliting.c free.c parshelper.c \
				rotate.c swap.c stack.c push.c reverserotate.c simple.c counter.c \
				medium.c complex.c medium_helper.c adapdative.c bench.c helpmain.c nn.c

SRCS1         = disorder.c parsing.c helpers1.c spliting.c free.c checker_helper.c \
				rotate.c swap.c stack.c push.c reverserotate.c simple.c counter.c \
				medium.c complex.c medium_helper.c adapdative.c bench.c helpmain.c \
				get_next_line_utils.c get_next_line.c checker.c parshelper.c nn.c

OBJS          = $(SRCS:.c=.o)
OBJS1         = $(SRCS1:.c=.o)

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(NAME1): $(LIBFT) $(OBJS1)
	$(CC) $(CFLAGS) $(OBJS1) $(LIBFT) -o $(NAME1)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -Iincludes -I$(LIBFT_DIR) -c $< -o $@

clean:
	make -C $(LIBFT_DIR) clean
	rm -f $(OBJS) $(OBJS1)

fclean: clean
	make -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(NAME1)

re: fclean all

.PHONY: all clean fclean re checker

bonus : $(NAME1)