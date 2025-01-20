NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = pa.c rra.c sort.c actions.c pb.c ra.c rrb.c  sort_utils.c atoi_ps.c process.c rb.c rrr.c ss.c cases.c push_pop.c rev.c sa.c swap.c init_stack.c revrev.c sb.c target.c push_swap.c rr.c size_index.c check_arg.c error.c
OBJ = $(SRC:.c=.o)

all: libft $(NAME)
	
$(NAME): $(OBJ) 
	$(CC) $(CFLAGS) $(OBJ) libft/libft.a -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< 

libft:
	make -C libft

clean:
	make clean -C libft
	rm -f $(OBJ) $(OBJB)

fclean: clean
	make fclean -C libft
	rm -f $(NAME)

re: fclean all


.PHONY: clean libft