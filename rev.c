/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:17:01 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 22:09:12 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack)
		return ;
	first = *stack;
	last = ft_stlast(*stack);
	*stack = first->next;
	last->next = first;
	first->next = NULL;
}
