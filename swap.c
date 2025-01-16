/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 15:13:15 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/14 17:04:33 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void swap(t_stack **stack)
{
    t_stack *first;
    t_stack *second;
    
    if(!*stack || !(*stack)->next)
        return ;
    first = *stack;
    second = (*stack)->next;
    *stack = second;
    first->next = second->next;
    second->next = first;
}