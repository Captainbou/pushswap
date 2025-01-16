/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revrev.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:01:41 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/14 19:47:35 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_stlast(t_stack *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}
t_stack	*ft_prevstlast(t_stack *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next->next)
		lst = lst->next;
	return (lst);
}

void revrev(t_stack **stack)
{
    t_stack *first;
    t_stack *last;
    t_stack *prevlast;
	
	if(!stack)
        return ;
    first = *stack;
    last = ft_stlast(*stack);
    prevlast = ft_prevstlast(*stack);
    *stack = last;
    last->next = first;
    prevlast->next = NULL;
}