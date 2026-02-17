NAME = libftprintf.a

SRCS = ft_printf.c print_aux.c print_unsigned.c print_hex.c

LIBFT_DIR = libft

OBJS = $(SRCS:.c=.o)

CC = cc

CFLAGS = -Wall -Wextra -Werror -gdwarf-4 

all: $(NAME)

#$(NAME): $(OBJS)
#	make -C $(LIBFT_DIR)
#	ar rcs $(NAME) $(OBJS) $(LIBFT_DIR)/*.o

$(NAME): $(OBJS)
	make -C $(LIBFT_DIR)
	cp $(LIBFT_DIR)/libft.a $(NAME)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -I. -I$(LIBFT_DIR) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
