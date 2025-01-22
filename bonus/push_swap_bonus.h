/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 00:49:34 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/22 16:46:57 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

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
void				sort(t_stack **a, t_stack **b);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
int					check_if_sorted(t_stack *s);
void				ft_atoi_ps(char *str, long *res, t_stack **a, char **tmp);
t_stack				*get_the_stack(int c, char **v);
void				ft_stclear(t_stack **lst);
void				ft_error(t_stack **a);
void				ft_error_(t_stack **a, char **str);
void				free_array(char **str);
char				*join_args(int c, char **v);
void				ft_err_join(void);
void				ft_err_(char *str, t_stack **a, t_stack **b);
int					ft_check(char *str);
void				helper_process(char *tmp, t_stack **a, t_stack **b);
void				do_process(char **tmp, t_stack **a, t_stack **b);
char				*ft_listen_helper(t_stack **a, t_stack **b);
#endif