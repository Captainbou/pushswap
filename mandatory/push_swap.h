/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 14:35:03 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/21 23:16:29 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"

typedef struct s_stack
{
	int				size;
	int				num;
	int				index;
	struct s_stack	*next;
}					t_stack;

void				swap(t_stack **stack);
void				rev(t_stack **stack);
void				revrev(t_stack **stack);
t_stack				*ft_stlast(t_stack *lst);
t_stack				*ft_prevstlast(t_stack *lst);
void				push_pop(t_stack **from, t_stack **to);
void				ft_index(t_stack **stack);
void				sort(t_stack **a, t_stack **b);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				ra(t_stack **a, int flag);
void				rb(t_stack **b, int flag);
void				rr(t_stack **a, t_stack **b);
void				rra(t_stack **a, int flag);
void				rrb(t_stack **b, int flag);
void				rrr(t_stack **a, t_stack **b);
void				sa(t_stack **a, int flag);
void				sb(t_stack **b, int flag);
void				ss(t_stack **a, t_stack **b);
int					check_if_sorted(t_stack *s);
void				ft_atoi_ps(char *str, long *res, t_stack **a, char **tmp);
t_stack				*get_the_stack(int c, char **v);
int					case_rra_rrb(int size_a, int size_b, int index_num,
						int index_target);
int					case_ra_rb(int index_num, int index_target);
int					case_rra_rb(int size_a, int index_num, int index_target);
int					case_ra_rrb(int size_b, int index_num, int index_target);
void				ft_stclear(t_stack **lst);
void				ft_error(t_stack **a);
void				do_rra_rrb(t_stack **a, t_stack **b, int index,
						int target_index);
void				do_ra_rrb(t_stack **a, t_stack **b, int index,
						int target_index);
void				do_rra_rb(t_stack **a, t_stack **b, int index,
						int target_index);
void				do_ra_rb(t_stack **a, t_stack **b, int index,
						int target_index);
void				push_target(t_stack **a, t_stack **b, int index,
						int target_index);
void				push_target_a(t_stack **a, t_stack **b, int target_index);
void				push_back_to_a(t_stack **a, t_stack **b);
void				process_if_gt_three(t_stack **a, t_stack **b);
void				ft_index(t_stack **stack);
int					ft_size(t_stack *stack);
void				ft_init_size(t_stack **stack);
int					get_max_index(t_stack *b);
int					get_min_index(t_stack *b);
int					check_if_min(int n, t_stack *b);
int					check_if_max(int n, t_stack *a);
int					get_cost_target(int index, t_stack *b, t_stack *a, int num);
int					get_best(t_stack *a, t_stack *b);
int					get_selected(t_stack *a, int index);
void				sort_if_three(t_stack **a);
void				rotate(t_stack **a);
int					get_target(t_stack *b, int num);
int					get_target_a(t_stack *a, int num);
void				check_arg(char *str);
void				ft_error_(t_stack **a, char **str);
void				free_array(char **str);
char				*join_args(int c, char **v);
void				ft_err_join(void);
#endif