/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actions.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 16:57:10 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 17:10:13 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_rra_rrb(t_stack **a, t_stack **b, int index, int target_index)
{
	while (index < (*a)->size && target_index < (*b)->size)
	{
		rrr(a, b);
		index++;
		target_index++;
	}
	while (index < (*a)->size)
	{
		rra(a, 1);
		index++;
	}
	while (target_index < (*b)->size)
	{
		rrb(b, 1);
		target_index++;
	}
}

void	do_ra_rrb(t_stack **a, t_stack **b, int index, int target_index)
{
	while (index > 0)
	{
		ra(a, 1);
		index--;
	}
	while (target_index < (*b)->size)
	{
		rrb(b, 1);
		target_index++;
	}
}

void	do_rra_rb(t_stack **a, t_stack **b, int index, int target_index)
{
	while (index < (*a)->size)
	{
		rra(a, 1);
		index++;
	}
	while (target_index > 0)
	{
		rb(b, 1);
		target_index--;
	}
}

void	do_ra_rb(t_stack **a, t_stack **b, int index, int target_index)
{
	while (index > 0 && target_index > 0)
	{
		rr(a, b);
		index--;
		target_index--;
	}
	while (index > 0)
	{
		ra(a, 1);
		index--;
	}
	while (target_index > 0)
	{
		rb(b, 1);
		target_index--;
	}
}
