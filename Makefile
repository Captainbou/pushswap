NAME = push_swap
NAME_B = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = mandatory/pa.c mandatory/rra.c mandatory/sort.c mandatory/actions.c mandatory/pb.c mandatory/ra.c mandatory/rrb.c mandatory/sort_utils.c mandatory/atoi_ps.c mandatory/process.c mandatory/rb.c mandatory/rrr.c mandatory/cases.c mandatory/push_pop.c mandatory/rev.c mandatory/sa.c mandatory/swap.c mandatory/init_stack.c mandatory/revrev.c mandatory/target.c mandatory/push_swap.c mandatory/rr.c mandatory/size_index.c mandatory/error.c mandatory/init_utils.c
SRC_B = bonus/atoi_ps_bonus.c bonus/pa_bonus.c bonus/rev_bonus.c bonus/sa_bonus.c bonus/pb_bonus.c bonus/revrev_bonus.c bonus/sb_bonus.c bonus/checker_bonus.c bonus/push_pop_bonus.c bonus/rr_bonus.c bonus/ss_bonus.c bonus/error_bonus.c bonus/rra_bonus.c bonus/swap_bonus.c bonus/init_stack_bonus.c bonus/ra_bonus.c bonus/rrb_bonus.c bonus/init_utils_bonus.c bonus/rb_bonus.c bonus/rrr_bonus.c bonus/checker_utils.c
OBJ = $(SRC:.c=.o)
OBJ_B = $(SRC_B:.c=.o)

all: libft $(NAME)
	
$(NAME): $(OBJ) 
	$(CC) $(CFLAGS) $(OBJ) libft/libft.a -o $(NAME)

$(NAME_B): $(OBJ_B) 
	$(CC) $(CFLAGS) $(OBJ_B) libft/libft.a -o $(NAME_B)


mandatory/%.o: mandatory/%.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

bonus/%.o: bonus/%.c push_swap_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@
	
bonus: libft $(NAME_B)

libft:
	make -C libft

clean:
	make clean -C libft
	rm -f $(OBJ) $(OBJ_B)

fclean: clean
	make fclean -C libft
	rm -f $(NAME) $(NAME_B)

re: fclean all


.PHONY: clean libft