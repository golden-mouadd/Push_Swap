NAME          = push_swap

CC            = cc
CFLAGS        = -Wall -Wextra -Werror

LIBFT_DIR     = ./libft
LIBFT         = $(LIBFT_DIR)/libft.a

FT_PRINTF_DIR = ./ft_printf
FT_PRINTF     = $(FT_PRINTF_DIR)/libftprintf.a

FT_PARSE_DIR    = ./parsing
FT_PARSE        = $(FT_PARSE_DIR)/parsing.a
		
FT_OP_DIR	 = ./operations
FT_OP		 = $(FT_OP_DIR)/operations.a

SRCS          = main.c disorder.c stack.c

OBJS          = $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(FT_PRINTF):
	make -C $(FT_PRINTF_DIR)

$(FT_PARSE):
	make -C $(FT_PARSE_DIR)

$(FT_OP):
	make -C $(FT_OP_DIR)

$(NAME): $(LIBFT) $(FT_PRINTF) $(FT_PARSE) $(FT_OP) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(FT_OP) $(FT_PARSE) $(LIBFT) $(FT_PRINTF) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -Iincludes -I$(LIBFT_DIR) -I$(FT_PRINTF_DIR) -I$(FT_PARSE_DIR) -I$(FT_OP_DIR) -c $< -o $@

clean:
	make -C $(LIBFT_DIR) clean
	make -C $(FT_PRINTF_DIR) clean
	make -C $(FT_PARSE_DIR) clean
	make -C $(FT_OP_DIR) clean
	rm -f $(OBJS)

fclean: clean
	make -C $(LIBFT_DIR) fclean
	make -C $(FT_PRINTF_DIR) fclean
	make -C $(FT_PARSE_DIR) fclean
	make -C $(FT_OP_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re