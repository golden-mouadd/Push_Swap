NAME          = push_swap

CC            = cc
CFLAGS        = -Wall -Wextra -Werror -g

LIBFT_DIR     = ./libft
LIBFT         = $(LIBFT_DIR)/libft.a


SRCS          = main.c disorder.c parsing.c helpers1.c spliting.c free.c parshelper.c \
				rotate.c swap.c stack.c push.c reverserotate.c simple.c counter.c \
				medium.c complex.c medium_helper.c adapdative.c bench.c helpmain.c nn.c \

OBJS          = $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(NAME): $(LIBFT)  $(FT_PARSE) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(FT_PARSE) $(LIBFT) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -Iincludes -I$(LIBFT_DIR) -c $< -o $@

clean:
	make -C $(LIBFT_DIR) clean
	rm -f $(OBJS)

fclean: clean
	make -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re