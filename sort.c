/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 19:31:39 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/16 22:36:48 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void print_index(t_stack *a)
{
    while(a)
    {
        ft_printf("index of [%d] is %d\n",a->num,a->index);
        a = a->next;
    }
}

void ft_index(t_stack **stack)
{
    t_stack *tmp;
    int i;

    i = 0;
    tmp = *stack;
    while(tmp)
    {
        tmp->index = i;
        tmp = tmp->next;
        i++;
    }
}
int ft_size(t_stack *stack)
{
    int i;

    i = 0;
    if(!stack)
        return (i);
    while (stack)
    {
        i++;
        stack = stack->next;
    }
    return (i);
}
void ft_init_size(t_stack **stack)
{
    t_stack *tmp;
    int size;

    tmp = *stack;
    size = ft_size(tmp);
    while(tmp)
    {
        tmp->size = size;
        tmp = tmp->next;
    }
}

int check_if_min(int n, t_stack *b)
{
    while(b)
    {
        if(b->num < n)
            return (0);
        b = b->next;
    }
    return (1);
}
int get_max_index(t_stack *b)
{
    int max;
    int index;
    
    while (b)
    {
        if(b->num > max)
        {
            max = b->num;
            index = b->index;
        }
        b = b->next;
    }
    return(index);
}
int case_rra_rrb(int size_a, int size_b,int index_num, int index_target)
{
    return (((size_a - index_num + size_b - index_target) / 2) + ((size_a - index_num + size_b - index_target) % 2));
}
int case_ra_rb(int index_num, int index_target)
{
    return (((index_num +index_target) / 2) + ((index_num + index_target) % 2));
}
int case_rra_rb(int size_a, int index_num, int index_target)
{
    return ((size_a - index_num + index_target));
}
int case_ra_rrb(int size_b,int index_num, int index_target)
{
    return (index_num + size_b - index_target);
}

int get_target_index(t_stack *b,int num)
{
    int target;
    int index;
    
    while (b)
    {
        if(b->num < num)
        {
            target = b->num;
            index = b->index;
            break;
        }
        b = b->next;
    }
    while (b)
    {
        if(b->num > target && b->num < num)
        {
            target = b->num;
            index = b->index;
        }
        b = b->next;
    }
    return(index);
}

int get_cost_target(int index, t_stack *b, t_stack *a, int num)
{
    int target_index;
    
    if(check_if_min(num,b))
        target_index = get_max_index(b);
    else 
        target_index = get_target_index(b,num);
    if(index > a->size/2)
    {
        if(target_index > b->size/2)
            return (case_rra_rrb(a->size, b->size,  index, target_index));
        else
            return (case_rra_rb(a->size, index, target_index));
    }
    else
    {
        if(target_index > b->size/2)
            return (case_ra_rrb(b->size,  index, target_index));
        else
            return (case_ra_rb(index, target_index));
    }
}

int get_(t_stack *a,t_stack *b)
{
    int index;
    int best;
    int cost;

    best = get_cost_target(a->index,b,a,a->num);
    index = a->index;
    while (a)
    {
        cost = get_cost_target(a->index,b,a,a->num);
        if(best > cost)
        {
            index = a->index;
            best = cost;
        }
        a = a->next; 
    }
    return (index);
}
void do_rra_rrb(t_stack **a,t_stack **b, int index, int target_index)
{
    while (index < (*a)->size && target_index < (*b)->size)
    {
        rrr(a,b);
        index++;
        target_index++;
    }
    while (index < (*a)->size)
    {
        rra(a,1);
        index++;
    }
    while (target_index < (*b)->size)
    {
        rrb(b,1);
        target_index++;
    }
}
void do_ra_rrb(t_stack **a,t_stack **b, int index, int target_index)
{
    while (index > 0)
    {
        ra(a,1);
        index--;
    }
    while (target_index < (*b)->size)
    {
        rrb(b,1);
        target_index++;
    }
}
void do_rra_rb(t_stack **a,t_stack **b, int index, int target_index)
{
    while (index < (*a)->size)
    {
        rra(a,1);
        index++;
    }
    while (target_index > 0)
    {
        rb(b,1);
        target_index--;
    }
}
void do_ra_rb(t_stack **a,t_stack **b, int index, int target_index)
{
    while (index > 0 && target_index > 0)
    {
        rr(a,b);
        index--;
        target_index--;
    }
    while (index > 0)
    {
        ra(a,1);
        index--;
    }
    while (target_index > 0)
    {
        rb(b,1);
        target_index--;
    }
}

void push_target(t_stack **a, t_stack **b, int index, int target_index)
{
    if(index > (*a)->size/2)
    {
        if(target_index > (*b)->size/2)
            do_rra_rrb(a, b,  index, target_index);
        else
            do_rra_rb(a, b,  index, target_index);  
    }
    else
    {
        if(target_index > (*b)->size/2)
            do_ra_rrb(a, b,  index, target_index);
        else
            do_ra_rb(a, b,  index, target_index);
    }
    pb(a,b);
}
int get_selected(t_stack *a,int index)
{
    while(a)
    {
        if (a->index == index)
            return (a->num);
        a = a->next;
    }
    return (0);
}
void sort_if_three(t_stack **a)
{
    int first;
    int second;
    int third;

    if(check_if_sorted(*a))
        return ;
    first = (*a)->num;
    second = (*a)->next->num;
    third = (*a)->next->next->num;
    if (first > second && third > first)
        sa(a,1);
    if (second > third && first < third)
    {
        sa(a,1);
        ra(a,1);
    }
    if (second < third && first > third)
        ra(a,1);
}

void sort(t_stack **a, t_stack **b)
{
    int select;
    
    pb(a,b);
    pb(a,b);
    while (!check_if_sorted(*a) && (ft_size(*a) > 3))
    {
        ft_init_size(a);
        ft_init_size(b);
        ft_index(a);
        ft_index(b);
        select = get_(*a,*b);
        push_target(a,b,select,get_target_index(*b,get_selected(*a,select)));
    }
    sort_if_three(a);
}
