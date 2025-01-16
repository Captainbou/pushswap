/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 14:35:03 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/16 16:46:20 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./libft/libft.h"

typedef struct s_stack
{
    int size;
    int num;
    int index;
    struct s_stack *next;
}   t_stack;

typedef struct s_sort
{
    int index;
    int cost;
    struct s_sort *next;
}   t_sort;


void swap(t_stack **stack);
void rev(t_stack **stack);
void revrev(t_stack **stack);
t_stack	*ft_stlast(t_stack *lst);
t_stack	*ft_prevstlast(t_stack *lst);
void push_pop(t_stack **from, t_stack **to);
void ft_index(t_stack **stack);
void sort(t_stack **a, t_stack **b);
void pa(t_stack **a, t_stack **b);
void pb(t_stack **a, t_stack **b);
void ra(t_stack **a,int flag);
void rb(t_stack **b,int flag);
void rr(t_stack **a, t_stack **b);
void rra(t_stack **a,int flag);
void rrb(t_stack **b,int flag);
void rrr(t_stack **a, t_stack **b);
void sa(t_stack **a,int flag);
void sb(t_stack **b,int flag);
void ss(t_stack **a, t_stack **b);
int check_if_sorted(t_stack *s);
void	ft_stiter(t_stack *lst, void (*f)(int cont));
void f(int num); //delete
