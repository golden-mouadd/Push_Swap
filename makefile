NAME          = push_swap

CC            = cc
CFLAGS        = -Wall -Wextra -Werror -g

LIBFT_DIR     = ./libft
LIBFT         = $(LIBFT_DIR)/libft.a

FT_PRINTF_DIR = ./ft_printf
FT_PRINTF     = $(FT_PRINTF_DIR)/libftprintf.a

<<<<<<< HEAD
SRCS          = main.c disorder.c parsing.c helpers1.c spliting.c free.c parshelper.c \
				rotate.c swap.c stack.c push.c reverserotate.c simple.c counter.c \
				medium.c complex.c medium_helper.c adapdative.c
=======
SRCS          = main.c disorder.c parsing.c helpers1.c spliting.c free.c parshelper.c rotate.c swap.c stack.c push.c reverserotate.c \
				checker.c complex.c medium.c simple.c
>>>>>>> refs/remotes/origin/main

OBJS          = $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(FT_PRINTF):
	make -C $(FT_PRINTF_DIR)

<<<<<<< HEAD
$(NAME): $(LIBFT) $(FT_PRINTF) $(FT_PARSE) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(FT_PARSE) $(LIBFT) $(FT_PRINTF) -o $(NAME)
=======
$(NAME): $(LIBFT) $(FT_PRINTF) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(FT_PRINTF) -o $(NAME)
>>>>>>> refs/remotes/origin/main

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -Iincludes -I$(LIBFT_DIR) -I$(FT_PRINTF_DIR) -c $< -o $@

clean:
	make -C $(LIBFT_DIR) clean
	make -C $(FT_PRINTF_DIR) clean
	rm -f $(OBJS)

fclean: clean
	make -C $(LIBFT_DIR) fclean
	make -C $(FT_PRINTF_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re