/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:17:01 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/14 19:29:07 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void rev(t_stack **stack)
{
    t_stack *first;
    t_stack *last;
    t_stack *prevlast;
    
    if(!stack)
        return ;
    first = *stack;
    last = ft_stlast(*stack);
    prevlast = ft_prevstlast(*stack);
    *stack = first->next;
    last->next = first;
    first->next = NULL;
}