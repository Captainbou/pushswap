NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror #-fsanitize=address
SRC = main.c parsing.c push_pop.c ra.c rev.c rr.c rrb.c sa.c sort.c swap.c pa.c pb.c rb.c revrev.c rra.c rrr.c sb.c ss.c 
OBJ = $(SRC:.c=.o)

all: $(NAME)
	
$(NAME): $(OBJ) 
	$(CC) $(CFLAGS) $(OBJ) libft/libft.a -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< 

bonus: $(OBJB)

clean:
	rm -f $(OBJ) $(OBJB)

fclean: clean
	rm -f $(NAME)

re: fclean all


.PHONY: clean